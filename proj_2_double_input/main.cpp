#include <iostream>

int main(){
    std::cout << "Enter an Integer?";

    int num{ };
    std::cin >> num;

    int doublenum{ num * 2};
    std::cout << "Double of the number " << num << " is " << doublenum << '\n';

    return 0;
}