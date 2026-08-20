#include <iostream>

int getUserInput()
{
    std::cout << "Enter an integer: ";

    int input{};
    std::cin >> input;

    return input;
}

char getMathematicalOperation()
{
    std::cout << "Enter a mathematical operation (+, -, *, /): ";

    char operation{};
    std::cin >> operation;

    return operation;
}

int calculateResult(int firstNumber, char operation, int secondNumber)
{
    switch (operation)
    {
    case '+':
        return firstNumber + secondNumber;

    case '-':
        return firstNumber - secondNumber;

    case '*':
        return firstNumber * secondNumber;

    case '/':
        return firstNumber / secondNumber;

    default:
        return 0;
    }
}

void printResult(int result)
{
    std::cout << "Result: " << result << '\n';
}

int main()
{
    // Get first number from user
    int firstNumber{ getUserInput() };

    // Get mathematical operation from user
    char operation{ getMathematicalOperation() };

    // Get second number from user
    int secondNumber{ getUserInput() };

    // Calculate result
    int result{ calculateResult(firstNumber, operation, secondNumber) };

    // Print result
    printResult(result);

    return 0;
}