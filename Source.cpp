#include <iostream>
#include <fstream>
#include <string>
#include <vector>

class Address {
private:
    std::string city;
    std::string street;
    int house;
    int apartment;

public:
    void read(std::ifstream& fin) {
        fin >> city >> street >> house >> apartment;
    }

    std::string get_output_format() {
        return city + ", " + street + ", " + std::to_string(house) + ", " + std::to_string(apartment);
    }
};

int main() {
    std::ifstream fin("in.txt");
    if (!fin.is_open()) return 1;

    int n;
    fin >> n;

    std::vector<Address> addresses(n);

    for (int i = 0; i < n; i++) {
        addresses[i].read(fin);
    }
    fin.close();

    std::ofstream fout("out.txt");
    if (!fout.is_open()) return 1;

    fout << n << std::endl;

    for (int i = n - 1; i >= 0; i--) {
        fout << addresses[i].get_output_format() << std::endl;
    
    }
    fout.close();

    return 0;
}

