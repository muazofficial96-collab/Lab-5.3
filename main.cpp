// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 5 - Task 4: Local and Global Variable Scope

#include <iostream>
using namespace std;

int value = 100;   // global variable

int main() {
    int value = 50;   // local variable with same name

    cout << "Local value = " << value << endl;
    cout << "Global value = " << ::value << endl;
    return 0;
}
