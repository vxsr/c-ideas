#include <iostream>
#include <random> 

int main() {
    int cnum = 0;
    const int range_min = 33, range_max = 126; 
    do {
        std::cout << "Enter number of characters: ";
        std::cin >> cnum;
     
        if(cnum <= 0) std::cout << "Please enter a positive number.\n";
    } while (cnum <= 0);

    char* pass = new char[cnum];
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(range_min, range_max);

    std::cout << "Your password is: ";
    for (int i = 0; i < cnum; ++i) {
        *(pass + i) = static_cast<char>(dist(gen));
        std::cout << *(pass + i);
    }
    std::cout << '\n';

    delete[] pass;
    return 0;
}