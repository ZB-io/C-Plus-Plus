#include <iostream>

// 1. Define a literal for kilometers (converts to meters)
// Note: Integer literals in C++ require 'unsigned long long int' as the parameter
constexpr long double operator"" _km(unsigned long long int km) {
    return km * 1000.0;
}

// 2. Define a literal for meters
constexpr long double operator"" _m(unsigned long long int m) {
    return static_cast<long double>(m);
}

int main() {
    // Notice how C++14 single-quote separators (1'000) work alongside the underscore suffix (_m)
    auto totalDistance = 5_km + 1'000_m; 

    std::cout << "Total distance in meters: " << totalDistance << "m\n";
    return 0;
}

