#include<iostream> // By including this library, we can use input and output functions.

using namespace std; // identifiers are declared in it.

int main() { // Starting point of execution.

    int cnt = 0; // count(cnt) is initialised to 0.
    int n = 7, i = 1;

    if(i % 2 != 0){ // Checking whether the number is odd or even.

        while (i <= n) // Making sure that the number(i) is not greater than 'n'. 
        {
            cnt += 1; // Incrementing the count(cnt) variable each time.
            i += 2; // Jumping to next odd number i.e, the gap between each odd number is '2'.
        }
    }
    cout<<"The total sum is: "<< cnt * cnt; // Printing the square of the count(cnt).
}