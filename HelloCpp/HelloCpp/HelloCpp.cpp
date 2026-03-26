

#include <iostream>

using namespace std;

int main()
{
    int a;
    int b;
    string ans;
    do {
        cout << "a:";
        cin >> a;
        cout << "+ - / *" << endl;
        cin >> ans;
        cout << "b:";
        cin >> b;
        
        if (ans == "+") {
            int done = a + b;
            cout << done << endl;
        }
        else if (ans == "-") {
            double done = (double)a - b;
            cout << done << endl;
        }
        else if (ans == "*") {
            double done = (double)a * b;
            cout << done << endl;
        }
        else if (ans == "/") {
            if (b != 0) {
                double done = (double)a / b;
                cout << done << endl;
            }
            else {
                cout << "Er" << endl;
            }
            
        }

    } while (true);
    return 0;
}

