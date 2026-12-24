/*
    Name: 
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <cstdio>
#include <iostream>
#include <string>
using namespace std;
//function declarations
const double PI{3.14159};
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
    int choice;
    float area;
    do{
        cout <<"\n1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";
        choice = stoi(input("Enter your choice: "));
        switch (choice){
            case 1:
                double radius;
                radius = stod(input("Enter the radius of the circle: "));
                area = areaCircle(radius);
                printf("The area of the circle with radius %.2f is %.2f.\n", radius, area);
                break;

            case 2:
                double length;
                length = stod(input("Enter the length of the rectangle: "));
                double width;
                width = stod(input("Enter the width of the rectangle: "));
                area = areaRectangle(length, width);
                printf("The area of the rectangle with length %.2f and width %.2f is %.2f.\n", length, width, area);
                break;

            case 3:
                double base;
                base = stod(input("Enter the base of the triangle: "));
                double height;
                height = stod(input("Enter the height of the triangle: "));
                area = areaTriangle(base, height);
                printf("The area of the triangle with base %.2f and height %.2f is %.2f.\n", base, height, area);
                break;

            case 0:
                cout << "Exiting program\n";
                break;

            default:
                cout << "Invalid case\n";
        }
        
    } while (choice != 0);
    
    return 0;
}
string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
        string value;
        cout << prompt;
        getline(cin, value); // Get the input from the user as a string
        return value;
}
float areaCircle(double radius) {
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    float area = PI * radius * radius;
    return area;
    
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    float area = length * width;
    return area;
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    float area = 0.5 * base * height;
    return area;
    
}
