//Week 6
#include <iostream>
using namespace std;

//Problem 1
// int product(int a, int b) {
//     return a * b;
// }
// int main() {
//     int a, b;
//     cin >> a >> b;
//     cout << product(a, b) << endl;
// }

//Problem 2
// float linearAc(float v1, float v2, float t) {
//     return (v2-v1)/t;
// }
//
// int main() {
//     float v1, v2, t;
//     cin >> v1 >> v2 >>t;
//     if (t!=0) {
//         cout<<linearAc(v1, v2, t);
//     }else {
//         cout<<"t should not be ZERO";
//     }
//     return 0;
//
// }

//Problem 3
// void fun(float radius) {
//     cout<< 2 * 3.14 * radius;
//     cout<<endl<< 3.14 * radius * radius;
// }
// int main() {
//     float radius;
//     cin >> radius;
//     fun(radius);
// }

//Problem 4
// void calculate(int a, int &perimeter, int &area) {
//     perimeter = 4*a;
//     area = a*a;
// }
// void calculate(int a, int b, int &perimeter, int &area) {
//     perimeter = 2*(a+b);
//     area = a*b;
// }
//
// int main() {
//     int perimeter, area;
//     calculate(5, perimeter, area);
//     cout << perimeter << endl;
//     cout << area << endl;
//     calculate(5,4, perimeter, area);
//     cout << perimeter << endl;
//     cout << area << endl;
// }

//Problem 5
// void swap(int &a, int &b) {
//     a=a+b;
//     b=a-b;
//     a=a-b;
// }
//
// int main() {
//     int a, b;
//     cin>>a>>b;
//     cout<<a<<" "<<b<<endl;
//     swap(a,b);
//     cout<<a<<" "<<b<<endl;
//     return 0;
// }

//Problem 6
// int factorial(int n=1) {
//     return n<=1 ? 1 : n*factorial(n-1);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<factorial(n)<<endl;
//     return 0;
// }

//Problem 7
// int gcd(int a, int b){
//     if (b == 0) {
//         return a;
//     }
//     return gcd(b, a % b);
// }
//
// int main() {
//     int a, b;
//     cin>>a>>b;
//     cout<<gcd(a,b)<<endl;
// }

//Problem 8
// void maxvalue(int a, int b, int c) {
//     if (a > b && a > c) {
//         cout << "Max: "<<a;
//     }else if (b > a && b > c) {
//         cout << "Max: "<<b;
//     }else {
//         cout << "Max: "<<c;
//     }
// }
// void minvalue(int a, int b, int c) {
//     if (a < b && a < c) {
//         cout << "Min: "<<a;
//     }else if (b < a && b < c) {
//         cout << "Min: "<<b;
//     }else {
//         cout << "Min: "<<c;
//     }
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     maxvalue(a, b, c);
//     cout << endl;
//     minvalue(a, b, c);
// }

//Problem 9
//
// int sum(int a, int b) {
//     return a + b;
// }
//
// int subtract(int a, int b) {
//     return a - b;
// }
//
// int product(int a, int b) {
//     return a * b;
// }
//
// float division(int a, int b) {
//     if (b != 0) {
//         return (float)a / b;
//     } else {
//         cout << "error: ZERO" << endl;
//         return 0;
//     }
// }
//
// int main() {
//     int x, y;
//     cout << "Enter two numbers: ";
//     cin >> x >> y;
//
//     cout << "Sum: " << sum(x, y) << endl;
//     cout << "Subtraction: " << subtract(x, y) << endl;
//     cout << "Product: " << product(x, y) << endl;
//     cout << "Division: " << division(x, y) << endl;
//
//     return 0;
// }

//Problem 10

// int getTriangularNumber(int number) {
//     return number * (number + 1) / 2;
// }
//
// int main() {
//     for (int i = 1; i <= 75; i++) {
//         cout << getTriangularNumber(i) << "\t";
//         if (i % 5 == 0) cout << endl;
//     }
//     return 0;
// }

//Problem 11

// void displayEven(int number) {
//     while (number > 0) {
//         int digit = number % 10;
//         if (digit % 2 == 0) {
//             cout << digit << " ";
//         }
//         number /= 10;
//     }
// }
//
// int main() {
//     displayEven(342);
//     return 0;
// }

//Problem 13
// bool isLeapYear(int year) {
//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         return true;
//     }
//     return false;
// }
//
// int daysInFebruary(int year) {
//     return isLeapYear(year) ? 29 : 28;
// }
//
// int main() {
//     int year;
//     cout << "Enter year: ";
//     cin >> year;
//     cout << "Number of days in February: " << daysInFebruary(year) << endl;
//     return 0;
// }

//Problem 14
//#include <cmath>
// double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int numberOfYears) {
//     return investmentAmount * pow(1 + monthlyInterestRate, numberOfYears * 12);
// }
//
// int main() {
//     double investmentAmount, monthlyInterestRate;
//     int numberOfYears;
//
//     cin >> investmentAmount >> monthlyInterestRate >> numberOfYears;
//
//     double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, numberOfYears);
//
//     cout << futureValue << endl;
//
//     return 0;
// }


//Problem 20
// void convertMilliseconds(int milliseconds) {
//     int hours = milliseconds / 3600000;
//     milliseconds %= 3600000;
//     int minutes = milliseconds / 60000;
//     milliseconds %= 60000;
//     int seconds = milliseconds / 1000;
//
//     cout << hours << " hours " << minutes << " minutes " << seconds << " seconds" << endl;
// }
//
// int main() {
//     convertMilliseconds(123456789);
//     return 0;
// }

//Problem 22
// #include <cmath>
// double areaOfPolygon(int sides, double length) {
//     return (sides * length * length) / (4 * tan(M_PI / sides));
// }
//
// int main() {
//     int a, b;
//     cin >> a >> b;
//     cout << areaOfPolygon(a,b) << endl;
//     return 0;
// }

