#include <iostream>
#include <thread>
using namespace std;

int main()
{
    int A[10] = { 15, 23, 2, 6, 5, 72, 100, 35, 8, 11 };
    
    auto par = [](int *x) {
        for (int* p = x; p < x + 10; p++) {
            if (*p % 2 == 0) {
                cout << *p << " ";
            }
        }
        cout << endl;
    };

    auto impar = [](int* x) {
        for (int* p = x; p < x + 10; p++) {
            if (*p % 2 != 0) {
                cout << *p << " ";
            }
        }
        cout << endl;
    };

    thread t1(par,A);
    t1.join();
    thread t2(impar, A);
    t2.join();
   
    return 0;
}


