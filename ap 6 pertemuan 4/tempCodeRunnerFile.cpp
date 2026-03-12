goto
#include <iostream>
using namespace std;

int main(){
    // Laboratorium Ilmu Komputer

    // goto a;
    // cout << "Ilmu";

    // a: 
    // cout << "Laboratorium";
    // goto b;

    // c:
    // cout << "Komputer"

    // cout << "Komputer";

    //label:
    //goto label:

    int a = 1;

    x:
    cout << a << " ";
    a++;// 1 increament (+1) = 2

    if (a <= 10) {
        goto x;
    }
}