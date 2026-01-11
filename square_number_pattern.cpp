#include<iostream>
using namespace std;

int main() {
    int cnt = 0;
    int n = 7, i = 1;

    if(i % 2 != 0){
        while (i <= n)
        {
            cnt += 1;
            i += 2;
        }
    }
    cout<<"The total sum is: "<< cnt * cnt;
}