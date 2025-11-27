#include <stdio.h>

int rectangle(int a,int b);
float circle(float r);
int square(int s);

int rectangle(int a,int b) {
    return a*b;
}
float circle(float r) {
    return (3.14)*r*r;
}
int square(int s) {
    return s*s;
}
int main() {
    int a,b,r,s;
    printf("Enter Length of rectangle :");
    scanf("%d",&a);
    printf("Enter Breadth of rectangle :");
    scanf("%d",&b);
    printf("Enter radius of circle :");
    scanf("%d",&r);
    printf("Enter side of square :");
    scanf("%d",&s);
    int x=rectangle(a,b);
    float y=circle(r);
    int z=square(s);
    printf("Area of Rectangle : %d\n",x);
    printf("Area of circle : %.2f\n",y);
    printf("Area of Square : %d\n",z);




}