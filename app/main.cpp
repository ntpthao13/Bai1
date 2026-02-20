#include <iostream>
#include "mathlib.h"

int main() {
    try {
        std::cout << "Add: " << mathlib::add(10, 5) << "\n";
        std::cout << "Subtract: " << mathlib::subtract(10, 5) << "\n";
        std::cout << "Multiply: " << mathlib::multiply(10, 5) << "\n";
        std::cout << "Divide: " << mathlib::divide(10, 5) << "\n";
        std::cout << "Power: " << mathlib::power(2, 3) << "\n";
        std::cout << "Square root: " << mathlib::square_root(16) << "\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}