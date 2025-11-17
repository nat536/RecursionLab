//
// Created by Christopher Vaughn on 11/4/25.
//

#include "recursiveFunctions.h"
#include <iostream>

using namespace std;

//challenge 1
long long factorial(int n) {
    if (n==0 || n==1) {
        return 1;
    }
    return n * factorial(n-1);
}

int fibonacci(int n) {
    if (n==0) {
        return 0;
    }
    if (n==1) {
        return 1;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}

int sumDigits(int n) {
    if (n<10) {
        return n;
    }
    return (n%10) + sumDigits(n/10);
}

//challenge 2
void towerOfHanoi(int n, char source, char aux, char destination) {
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    towerOfHanoi(n-1, source, destination, aux);
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;
    towerOfHanoi(n-1, aux, source, destination);
}
