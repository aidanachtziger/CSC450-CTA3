#include <iostream>
using namespace std;

int main() {
    // Declare variables to store user input
    int val1, val2, val3;

    // Ask user for three integers
    cout << "Enter first integer: ";
    cin >> val1;
    cout << "Enter second integer: ";
    cin >> val2;
    cout << "Enter third integer: ";
    cin >> val3;

    // Dynamically allocate memory using pointers
    int* ptr1 = new int(val1);
    int* ptr2 = new int(val2);
    int* ptr3 = new int(val3);

    // Display the values of the original variables
    cout << "\nOriginal variable values:" << endl;
    cout << "val1 = " << val1 << endl;
    cout << "val2 = " << val2 << endl;
    cout << "val3 = " << val3 << endl;

    // Display the values stored in the pointers
    cout << "\nValues from dynamically allocated memory:" << endl;
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "*ptr2 = " << *ptr2 << endl;
    cout << "*ptr3 = " << *ptr3 << endl;

    // Free up the dynamically allocated memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Optional: Set pointers to nullptr to avoid dangling pointers
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    return 0;
}
