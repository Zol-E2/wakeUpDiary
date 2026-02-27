#include <iostream>
#include <string>

struct Ebredes {
    std::string nap;
    std::string ido;
};

int main() {
    Ebredes naplo[7];

    for (int i = 0; i < 7; ++i) {
        std::cout << "Add meg a napot: ";
        std::cin >> naplo[i].nap;
        std::cout << "Add meg az ebredesi idot: ";
        std::cin >> naplo[i].ido;
    }

    std::cout << "\n--- Heti Ebredesi Naplo ---\n";
    for (int i = 0; i < 7; ++i) {
        std::cout << naplo[i].nap << ": " << naplo[i].ido << "\n";
    }

    return 0;
}