#include <iostream>
#include "Math.h"
using namespace std;
int main() {
    int a=Math::random(9,22);
    double b= Math::PI;
    double s1=Math::triangle(5,9);
    double s2=Math::rectangle(5,9);
    double s3=Math::parallelogram(5,10);
    double s4=Math::trapezoid(7,8,2);
    double s5=Math::circle(8);
    double s6=Math::cuboid(3,3,3);
    double s7=Math::sphere(2);
    double s8=Math::cylinder(3,10);
    double s9=Math::pyramid(3,6);
    double s10=Math::ellipsoid(3,2,2);
    double s11=Math::regularPolyhedron(20,1);
    double s12=Math::rectanglePerimeter(5,10);
    double s13=Math::squarePerimeter(5);
    double s14=Math::circlePerimeter(8);
    double s15=Math::trianglePerimeter(5,5,5);
    double s16=Math::sumFromNToN(3,5);
    int s17=Math::A(5,3);
    int s18=Math::C(3,2);
    bool s19=Math::isPrime(13);
    cout<<a<<endl<<b<<endl<<s1<<endl<<s2<<endl<<s3<<endl<<s4<<endl<<s5<<endl<<s6<<endl<<s7<<endl
    <<s8<<endl<<s9<<endl<<s10<<endl<<s11<<endl<<s12<<endl<<s13<<endl<<s14<<endl<<s15<<endl<<s16<<
    endl<<s17<<endl<<s18<<endl<<s19<<endl;;
    return 0;
}