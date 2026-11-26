#include<stdio.h>
int main() {
    int length, width;
    float celcius, farhenheit;
    int Area, perimeter;


    //Area and perimeter
    printf("Enter the length and width of rectangle:");
    scanf("%d %d",&length, &width);
    Area = length * width;
    perimeter = 2 * (length + width);

    printf("\n--- Rectangle ---\n");
    printf("Area =  %d\n", Area);
    printf("Perimeter = %d\n", perimeter);


    //Temperature conversion
    printf("\nEnter the temperature in celcius:");
    scanf("%f", &celcius);
    farhenheit = (celcius * 9/5) + 32;

    
    printf("\n--- Temperature Conversion ---\n");
    printf("%.2f Celsius = %.2f Fahrenheit\n", celcius, farhenheit);
    return 0;
}                                                               