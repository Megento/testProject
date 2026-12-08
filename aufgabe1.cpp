/* 
* Progra I, WiSe 2026 
*Uebung9, Aufgabe 1 
*Jannik Schwarzbach 985428 
*/ 

#include <iostream>
#include <cmath>

using std::cout;
using std::cin;

/*Aufgabe 1a*/
void printArray(double array[], int n){
    for ( int i=0; i<n ; i++){
        cout << array[i];
    }
}

/*Aufgabe 1b*/

double arithMean(double array[], int n){
    double result = 0;
    for (int i=0; i<n; i++){
        result = result + array[i];
    }
    result = result * 1/n;
    return result;
}

/*Aufgabe 1c*/

double stddev (double array[], int n){
    double result = 0;
    double arithMeanCalc = arithMean(array,n);
    
    for (int i=0; i<n;i++){
        result = (array[i]-arithMeanCalc) * (array[i]-arithMeanCalc) + result;
    }
    result = result * 1/n;
    result = sqrt(result);
    return result;
}


int main() {
    double array[10] = {0,1,2,3,4,5,6,7,8,9};
    printArray(array,10);
    cout << "Standardabweichung: " << stddev(array,10) << std::endl;
    cout << "Arithmethisches Mittel: " << arithMean(array,10) << std::endl;
    return 0;
}

