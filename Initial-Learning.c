#include <stdio.h>
#include <stdbool.h>

int main(){
    // Variable is a reusable container of a value
    // it behaves that it is the value

    //int stores Integer Values
    int age = 18;
    int year = 2026;
    int quantity = 1;

    //%d is a format specifier: d stands for decimal
    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have orered %d bag of chips", quantity);

    //similarly we have float which stores decimal values
    //%f is the format specifier for float
    // only 6 to 7 digits after decimal
    float gpa = 8.5;
    printf("Your gpa is %f\n", gpa);

    
    //we use double to store 15 to 16 digits after decimal
    //format specifier for double is %lf
    double pi = 3.1415938737845734;

    printf("value of pi is %.15lf\n", pi);

    //we use character (char ) to store characters in C 
    //%c is its format specifier 
    char grade = 'A';
    printf("your grade is %c \n", grade);

    //string : An array of characters basically
    //format specifier for string is %s it is not %c
    char name[] = "Master" ; 
    char food[] = "Chicken" ; 

    printf("Hello %s \n", name);
    printf("Your favourite food is %s \n", food);

    //Bool data type: Basically true or false
    // to work with bool we include <stdbool.h>
    bool isOnline = true; // we can use 1 in place of true 
    bool isBot = false; // we can use 0 in place of false

    
    /* Memory usage 
    int : 4 bytes
    float : 4 bytes
    double : 8 Bytes
    char : 1 Byte
    char[] : Basically sting. (Size varies) number of characters
    bool : 1 Byte
    */


    return 0;
}