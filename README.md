# 🧮 C++ Console Calculator

A simple console calculator written in C++ for learning purposes.  
The program supports basic arithmetic operations and runs in a loop.

## 🚀 Features
- Addition
- Subtraction
- Multiplication
- Division (with zero check)
- Interactive loop (runs until manually stopped)

## 📂 Code Example

```cpp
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
            cout <<
```
## 📌 Example Run
```cpp
a: 10
+ - / *
+
b: 20
30
```
