#include <iostream>
#include <iomanip>
#include <math.h>

#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = ";
    cin >> x_p;

    cout << "x_k = ";
    cin >> x_k;

    cout << "dx = ";
    cin >> dx;

    cout << "e = ";
    cin >> e;

    cout << endl;

    
    cout << "-------------------------------------------------------------\n";

    cout << setw(10) << "x"
        << setw(20) << "Taylor"
        << setw(20) << "ln(1+x)"
        << setw(10) << "n"
        << endl;

    cout << "-------------------------------------------------------------\n";

    
    x = x_p;

    while (x <= x_k)
    {
        sum();

        cout << fixed << setprecision(6);

        cout << setw(10) << x
            << setw(20) << s
            << setw(20) << log(1 + x)
            << setw(10) << n
            << endl;

        x += dx;
    }

    cout << "-------------------------------------------------------------\n";

    cin.get();
    cin.get();

    return 0;
}