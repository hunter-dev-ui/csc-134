// M5LAB2
// Rectangle Area Calculator
// Hunter Cunningham
// 11/15/2026
// CSC 134

#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

// Function prototypes
double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);
double getPositiveNumber(const string &prompt);  // optional add-on: shared input helper

int main()
{
    // This program calculates the area of a rectangle.

    double length,    // The rectangle's length
           width,     // The rectangle's width
           area;      // The rectangle's area

    // Get the rectangle's length.
    length = getLength();

    // Get the rectangle's width.
    width = getWidth();

    // Get the rectangle's area.
    area = getArea(length, width);

    // Display the rectangle's data.
    displayData(length, width, area);

    return 0;
}

// getPositiveNumber                                
// Prompts the user and keeps asking until a valid  
// number greater than zero is entered.             

double getPositiveNumber(const string &prompt)
{
    double value = 0;

    while (value <= 0)
    {
        cout << prompt;
        cin >> value;

        if (cin.fail())
        {
            cin.clear();                                          // Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  // Discard invalid input
            cout << "Invalid input. Please enter a number greater than 0." << endl;
            value = 0;
        }
        else if (value <= 0)
        {
            cout << "Please enter a number greater than 0." << endl;
        }
    }
    return value;
}

// getLength                                        
// Asks the user for the rectangle's length and     
// returns it as a double.                          

double getLength()
{
    return getPositiveNumber("Enter the rectangle's length: ");
}

// getWidth                                         
// Asks the user for the rectangle's width and      
// returns it as a double.                          

double getWidth()
{
    return getPositiveNumber("Enter the rectangle's width: ");
}

// getArea                                          
// Takes length and width, returns length * width.  

double getArea(double length, double width)
{
    return length * width;
}

// displayData                                      
// Displays the length, width, and area, labeled.   

void displayData(double length, double width, double area)
{
    cout << fixed << setprecision(2);

    cout << "\n--------------------------------" << endl;
    cout << "      Rectangle Information     " << endl;
    cout << "--------------------------------" << endl;
    cout << left  << setw(12) << "Length:" << right << setw(10) << length << endl;
    cout << left  << setw(12) << "Width:"  << right << setw(10) << width  << endl;
    cout << left  << setw(12) << "Area:"   << right << setw(10) << area   << endl;
    cout << "--------------------------------" << endl;
}