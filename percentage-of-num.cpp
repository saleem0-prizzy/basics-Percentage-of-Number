#include <iostream>
using namespace std;

int main()
{
    // initializing variables - num1 & num2 as integers due to question requirement
    int num1, num2;
    float percentage;

    // displaying required input from user - storing values in num1 & num2
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter secoond number: ";
    cin>>num2;

    /*  creating a sperate float variable - as dividing two integer performs integer division that results
        in producing incorrect percentage*/
    float num1Float;
    num1Float = static_cast<float>(num1);

    // calculating and displaying the result - one integer as the percentage of another
    percentage = (num1Float/num2) * 100;
    cout<<num1<<" is equal to "<<percentage<<"% of "<<num2;

    return 0;
}