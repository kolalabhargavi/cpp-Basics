#include <iostream>
#include <string>
using namespace std;

int main() {
    int age = 20;                    // Whole number
    float height = 1.75f;            // Decimal number
    double price = 19.99;            // More precise decimal number
    char grade = 'A';                // Single character
    bool isStudent = true;           // true or false
    string name = "Alex";            // Text

    cout << "Name: " << name << '\n';
    cout << "Age: " << age << '\n';
    cout << "Height: " << height << '\n';
    cout << "Price: " << price << '\n';
    cout << "Grade: " << grade << '\n';
    cout << "Student: " << boolalpha << isStudent << '\n';

    return 0;
}
