#include <iostream>

using namespace std;

int AddUp(int A[], int n);

int main(int arguments, char *argumentsv[]){
        int inputs = (arguments - 1);

        int A[10];

        if(inputs > 10){
                cout << "No more than 10 integers, please." << endl;
                return 1;
        } else {
                for(int i = 1; i < arguments;i++ ){
                        A[i-1] = atoi(argumentsv[i]);
                }
                cout << AddUp(A, inputs) << endl;
        }

        return 0;
}

int AddUp(int A[], int n) {
        int sum = 0;

        for(int i = 0; i < n; i++){
                sum += A[i];
        }

        return sum;
}