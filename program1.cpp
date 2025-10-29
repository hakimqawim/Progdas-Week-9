#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

//distance between 2 points = sqrt((x2-x1)^2 + (y2-y1)^2)
double distance(double x1, double y1, double x2, double y2){
    return sqrt(pow(x2-x1, 2) + pow(y2-y1, 2));
}

// radius is the distance between the center of the circle (a,b) and some point in the circle (x,y)
double radius(double a, double b, double x, double y){
    return distance(a, b, x, y);
}

//circumference of a circle = 2*PI*r
double circumference(double r){
    return 2 * PI * r;
}

//area of a circle = PI*(r^2)
double area(double r){
    return PI * pow(r, 2);
}

int main()
{
    double a, b, x, y;

    cout << "Enter the coordinates of the center of the circle (x y): ";
    cin >> a >> b;

    cout << "Enter the coordinates of a point in the circle (x y): ";
    cin >> x >> y;
    
    double r = radius(a, b, x, y);
    double d = 2 * r;
    double c = circumference(r);
    double l = area(r);

    cout << "Radius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Circumference: " << c << endl;
    cout << "Area: " << l << endl;

    return 0;
}