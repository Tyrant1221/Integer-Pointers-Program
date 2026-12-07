#include <iostream>

using namespace std;

int main() {
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    std::cout << "Enter three integer values: ";
    if (!(std::cin >> num1 >> num2 >> num3)) {
        std::cout << "Invalid input. Please enter three integers.\n";
        return 1;
    }

    int* pointer1 = new int(num1);
    int* pointer2 = new int(num2);
    int* pointer3 = new int(num3);

    std::cout << "\n---Details ---\n";
    std::cout << "Variable 1: value = " << num1
              << ", pointer1 address = " << static_cast<const void*>(pointer1)
              << ", *pointer1 value = " << *pointer1 << '\n';

    std::cout << "Variable 2: value = " << num2
              << ", pointer2 address = " << static_cast<const void*>(pointer2)
              << ", *pointer2 value = " << *pointer2 << '\n';

    std::cout << "Variable 3: value = " << num3
              << ", pointer3 address = " << static_cast<const void*>(pointer3)
              << ", *pointer3 value = " << *pointer3 << '\n';

   
    delete pointer1;
    pointer1 = nullptr;

    delete pointer2;
    pointer2 = nullptr;

    delete pointer3;
    pointer3 = nullptr;

    return 0;
}
