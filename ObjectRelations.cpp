#include <iostream>
using namespace std;


class Shape {
protected: 
    int numSides;
public:
    
    Shape() : numSides(1) {//default constructor
        cout << "SHAPE CONSTRUCTOR called: numSides = " << numSides << "\n";
    }
    Shape(int n) : numSides(n) {//parameterized constructor
        cout << "SHAPE CONSTRUCTOR called: numSides = " << numSides << "\n";
    }

   
    void print() const {//prints numSides
        cout << "Shape details: Sides = " << numSides << "\n";
    }

   
    virtual double area() const {//area function
        return 0.0;
    }
};


class Rectangle : public Shape {
private:
    double length;
    double width;

public:

    Rectangle() : Shape(4), length(0.0), width(0.0) {//default constructor; constructor chaining
        cout << "RECTANGLE CONSTRUCTOR called.\n";
    }
    Rectangle(double l, double w) : Shape(4), length(l), width(w) {//parameteruzed constructor initializes length/width
        cout << "RECTANGLE CONSTRUCTOR called.\n";
    }

   
    void print() const { //calls adn print function
        cout << "Rectangle details: Sides = " << numSides
                  << ", Length = " << length
                  << ", Width = " << width
                  << ", Area = " << area() << "\n";
    }
    
    void print(int n) const { //function overloading
        for(int i=0; i<n; ++i) {
            print();
        }
    }

    double area() const override {//area calculation
        return length * width;
    }
};


class Triangle : public Shape {//triange shap
private:
    double base;
    double height;

public:
  
    Triangle() : Shape(3), base(0.0), height(0.0) {//default constructors:call base shap contructor
        cout << "TRIANGLE CONSTRUCTOR called.\n";
    }
    Triangle(double b, double h) : Shape(3), base(b), height(h) {//paramterized constructor: intializes base/height 
        cout << "TRIANGLE CONSTRUCTOR called.\n";
    }

    
    void print() const {
        cout << "Triangle details: Sides = " << numSides
                  << ", Base = " << base
                  << ", Height = " << height
                  << ", Area = " << area() << "\n";
    }

    double area() const override {//area calc
        return 0.5 * base * height;
    }
};


int main() {
    cout << "\n--- SHAPE Object ---\n";
    Shape s;
    s.print();//calls shap

    cout << "\n--- RECTANGLE Object ---\n";
    Rectangle r(10.0, 5.0);
    r.print();
    r.print(1); //calls rectangle

    cout << "\n--- TRIANGLE Object ---\n";
    Triangle t(8.0, 6.0);
    t.print();//calls redefined triangle

    cout << "\n";
    return 0;
}