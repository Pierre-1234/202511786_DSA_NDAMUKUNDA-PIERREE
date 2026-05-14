 Q1. #include <iostream>
       #include <string>
       using namespace std;

    void greet(string name) {
    cout << "Congratulations " << name << endl;
}

int main() {
    string name;
    cout << "Enter your name: ";
    cin >> name;
    greet(name);
    return 0;
}


 Q2. #include <iostream>
       using namespace std;

float addFour(float a, float b, float c, float d) {
    return a + b + c + d;
}

int main() {
    float w, x, y, z;
    cout << "Enter 4 float numbers: ";
    cin >> w >> x >> y >> z;
    cout << "Sum = " << addFour(w, x, y, z) << endl;
    return 0;
}


 Q3. #include <iostream>
       using namespace std;

int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Enter number of terms: ";
    cin >> n;
    cout << "Fibonacci series: ";
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " ";
    }
    return 0;
}

Q4: Types of Functions and Their Implementation.
  1. Built-in (Library) Functions: These are predefined functions provided by the programming language's standard libraries.
    Examples: Common examples include mathematical operations like sqrt() or input/output operations like printf.
  2. User-Defined Functions: These are functions created by the programmer to handle specific tasks not covered by standard libraries, promoting code reusability
     Examples: A custom function created to calculate a specific business formula or a unique greeting.
  
Q5. Can a void function take a parameter?
Yes. A void return type only means the function does not return a value to the caller. It can still accept any number of parameters to process data.
Example: void printSum(int a, int b) { std::cout << a + b; }

Q6. What is a recursive algorithm? (Factorial example)
A recursive algorithm is a method where the solution to a problem depends on solutions to smaller instances of the same problem.
  
#include <iostream>
using namespace std;

int factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);  
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial = " << factorial(n) << endl;
    return 0;
}

