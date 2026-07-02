#include <stdio.h>
int main(){
    double radius;
    double area;
    double pi = 3.14159265359;

    printf("plese enter radius:" );
    scanf("%lf",&radius);
    // คำนวณพื้นที่วงกลม
    area = pi * radius * radius;
    printf("Area of: %.4lf",area);
    return 0;
}