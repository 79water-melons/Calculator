#include <iostream>
#include <string>

double addition(double num1, double num2) {
    return num1 + num2;
}

double subtraction(double num1, double num2) {
    return num1 - num2;
}

double multiplacation(double num1, double num2) {
    return num1 * num2;
}

double devision(double num1, double num2) {
    return num1 / num2;
}

int main() {
    std::cout << "calculator\n";
    double num1;
    double num2;
    std::string op;
    std::cout << "Enter first number: \n";
    std::cin >> num1;
    std::cout << "please enter second number: \n";
    std::cin >> num2;
    std::cout << "Please Enter Operator(+, -, *, /): " << "\n";
    std::cin >> op;

    if(op == "+") {
        double output = addition(num1, num2);
        std::cout << output << "\n";
    }
    else if(op == "-") {
        double output = subtraction(num1, num2);
        std::cout << output << "\n";
    }
    else if(op == "*") {
        double output = multiplacation(num1, num2);
        std::cout << output << "\n";
    }
    else if(op == "/") {
        double output = devision(num1, num2);
        std::cout << output << "\n";
    }
}