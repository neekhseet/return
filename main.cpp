#include <iostream>
using std::cout; using std::cin;

int getInputValue() {
    int res { };
    cout << "enter your value:\n> ";
    cin >> res;

    return res;
}

int main() {
    int value { getInputValue() };

    cout << "your value is: " << value << "; and doubled: " << value * 2;

    return 0;
}