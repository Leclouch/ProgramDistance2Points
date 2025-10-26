#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2){
    return sqrt(pow(x2-x1,2.0) + pow(y2 - y1, 2.0));
}

double radius(double x1, double y1, double x2, double y2){
        return distance( x1, y1, x2,  y2);
}

double circumference(double radius, double pi){
    return 2 * pi * radius;
}

double area(double radius, double pi){
    return pi*radius*radius;
}

int main(){
    double x1, x2, y1, y2;
    constexpr double pi{3.1416};

    cout << "Coords 1\n";
    cout << "x: ";
    cin >> x1;
    cout << "y: ";
    cin >> y1;

    cout << "\nCoords 2\n";
    cout << "x: ";
    cin >> x2;
    cout << "y: ";
    cin >> y2;

    double rradius{radius(x1, y1, x2, y2)};


    cout << "\nPoint 1 is (" << x1 << ", "<< y1 << ")" <<endl;
    cout << "Point 2 is (" << x2 << ", " << y2 << ")" <<endl;

    cout << "\nThe distance between point 1 and 2 are: " << distance(x1, y1, x2, y2) << endl;

    cout << "The radius is: " << radius(x1, y1, x2, y2) << endl;

    cout << "The circumference is: " << circumference(rradius, pi) << endl;
    
    cout << "The area is: " << area(rradius, pi) << endl;
}