#include <iostream>

int main( )
{
    int number = 0;

    std::cout << "enter number: ";
    std::cin >> number;

    std::cout << std::endl;

    for ( int cur = 1; cur < 11; cur++ )
    {
        int reshenie = number * cur;

        std::cout << number << " x " << cur << " = " << reshenie << std::endl;
    }

    return 0;
}