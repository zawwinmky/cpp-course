/*
    Name: 
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 
*/
#include <iostream>
using namespace std;

int main() {
    // task 1 Declare constants named PI to have the same value as in the menuu.py
    const double PI{3.14159};
    
    // task 2 declare integer variable to store the choice for the menu selection
    int choice;
    
    // task 3 declare int variables to store radius, length, width, base, height and area of shapes
    int radius;
    int length;
    int height;
    int base;
    int area;

    // task 4 Display the menu and get the user's choice, such as in menu.py 
    do{
      cout << "\n1.Circle\n2.Rectangle \n3.Triangle \n0.Exit\n";
      cout << "Enter your choice ";
      cin >> choice;
      switch(choice){
        case 1:
            cout << "Enter the radius of the circle ";
            cin >> radius;
            area = PI * radius * radius;
            cout << "The area of the circle with radius "<< radius;
            cout << " is " << area << endl;

       case 2:
            cout << "Enter the length of the rectangle: ";
            cin >> length;
            cout << "Enter the height of the rectangle: ";
            cin >> height;
            area =  length * height;
            cout << "The area of the rectangle with height " << height;
            cout << " and length " << length << " is " << area <<".\n";
       case 3:
            cout << "Enter the base of the triangle ";
            cin >> base;
            cout << "Enter the height of the triangle ";
            cin >> height;
            area = 0.5 * base * height;
            printf("The area of the traiangle with base %d and height %d is %d.", base, height, area);
       case 0:
            cout << "Exiting the program" << endl;
            break;
       default:
            cout << "Invalid choice\n";
      }
    } while (choice != 0);
    
    
    return 0;
}
