#include <stdio.h>
#include <math.h> // Required for M_PI, pow(), and sqrt()

/**
 * 1. Calculates the area of a rectangle.
 * Formula: Area = length * width
 */
double areaOfRectangle(double length, double width) {
    return length * width;
}

/**
 * 2. Calculates the area of a circle.
 * Formula: Area = π * r^2
 */
double areaOfCircle(double radius) {
    return M_PI * pow(radius, 2);
}

/**
 * 3. Calculates the perimeter of a rectangle.
 * Formula: Perimeter = 2 * (length + width)
 */
double perimeterOfRectangle(double length, double width) {
    return 2 * (length + width);
}

/**
 * 4. Calculates the circumference of a circle.
 * Formula: Circumference = 2 * π * r
 */
double circumferenceOfCircle(double radius) {
    return 2 * M_PI * radius;
}

/**
 * 5. Finds the hypotenuse of a right-angled triangle using the Pythagorean theorem.
 * Formula: c = sqrt(a^2 + b^2)
 */
double pythagoreanTheorem(double a, double b) {
    return sqrt(pow(a, 2) + pow(b, 2));
}

/**
 * 6. Calculates simple interest.
 * Formula: SI = (Principal * Rate * Time) / 100
 */
double simpleInterest(double principal, double rate, double time) {
    return (principal * rate * time) / 100.0;
}

/**
 * 7. Converts temperature from Fahrenheit to Celsius.
 * Formula: C = (F - 32) * 5/9
 */
double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

/**
 * 8. Converts temperature from Celsius to Fahrenheit.
 * Formula: F = (C * 9/5) + 32
 */
double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

/**
 * 9. Calculates the volume of a sphere.
 * Formula: Volume = (4/3) * π * r^3
 */
double volumeOfSphere(double radius) {
    return (4.0 / 3.0) * M_PI * pow(radius, 3);
}

/**
 * 10. Calculates the area of a triangle.
 * Formula: Area = 0.5 * base * height
 */
double areaOfTriangle(double base, double height) {
    return 0.5 * base * height;
}


// Main function to demonstrate how to use the formula functions
int main() {
    printf("--- Basic Math Formula Demonstrations in C ---\n\n");

    printf("1. Area of a rectangle (5 x 10): %f\n", areaOfRectangle(5.0, 10.0));
    printf("2. Area of a circle (radius 7): %f\n", areaOfCircle(7.0));
    printf("3. Perimeter of a rectangle (5 x 10): %f\n", perimeterOfRectangle(5.0, 10.0));
    printf("4. Circumference of a circle (radius 7): %f\n", circumferenceOfCircle(7.0));
    printf("5. Hypotenuse of a right triangle (sides 3, 4): %f\n", pythagoreanTheorem(3.0, 4.0));
    printf("6. Simple interest (P=1000, R=5%%, T=2 yrs): %f\n", simpleInterest(1000.0, 5.0, 2.0));
    printf("7. 98.6 F to Celsius: %f C\n", fahrenheitToCelsius(98.6));
    printf("8. 37 C to Fahrenheit: %f F\n", celsiusToFahrenheit(37.0));
    printf("9. Volume of a sphere (radius 5): %f\n", volumeOfSphere(5.0));
    printf("10. Area of a triangle (base 10, height 5): %f\n", areaOfTriangle(10.0, 5.0));

    return 0;
}