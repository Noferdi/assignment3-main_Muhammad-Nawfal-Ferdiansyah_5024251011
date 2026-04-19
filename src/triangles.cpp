/* 
Anda diminta untuk mengimplementasikan class dengan nama Triangle 
yang didalamnya memuat 3 data dalam class Point2D yang telah diimplementasikan

Tujuan dari program adalah menentukan apakah suatua Triangle adalah 
sama kaki, sama sisi, siku-siku, dan sembarang

Input:
    vector dari suatu Triangle (dengan banyak sebesar 3*N) --> N = total Triangle

Output
    print setiap line dengan "sama kaki", "sama sisi", "siku-siku", atau "sembarang"


Silahkan gunakan teori dan implementasi yang telah diajarkan dikelas
*/

#include <iostream>
#include <math.h>
#include <cmath>

#include "include/triangles.hpp"

using namespace std;

Triangle::Triangle() : _t1(), _t2(), _t3() { }

Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) { }

void Triangle::TriangleType() {
    Point2D diff1 = GetT2().operator-(GetT1());
    Point2D diff2 = GetT3().operator-(GetT2());
    Point2D diff3 = GetT1().operator-(GetT3());

    float a = sqrt(pow(diff1.GetX(), 2) + pow(diff1.GetY(), 2) + pow(diff1.GetZ(), 2));
    float b = sqrt(pow(diff2.GetX(), 2) + pow(diff2.GetY(), 2) + pow(diff2.GetZ(), 2));
    float c = sqrt(pow(diff3.GetX(), 2) + pow(diff3.GetY(), 2) + pow(diff3.GetZ(), 2));

    if (a == b && b == c) {
        cout << "sama sisi" << endl;
    } else if (a == b || b == c || a == c) {
        cout << "sama kaki" << endl;
    } else if (pow(a, 2) + pow(b, 2) == pow(c, 2) || pow(b, 2) + pow(c, 2) == pow(a, 2) ||
               pow(c, 2) + pow(a, 2) == pow(b, 2)) {
        cout << "siku-siku" << endl;
    } else {
        cout << "sembarang" << endl;
    }
}