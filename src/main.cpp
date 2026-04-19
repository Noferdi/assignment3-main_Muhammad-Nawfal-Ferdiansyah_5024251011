#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

int main(int argc, char ** argv)
{
    vector<Triangle> triangles;

    /*--------------------------
    Buat loop untuk membuat menginputkan data triangle (3 buah X Y Z data) ke dalam
    variable triangles
    --------------------------*/
    // Tambahkan di sini

    float x, y, z;

    cout << "masukkan banyak segitiga yang ingin diinput: ";
    int n; cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "masukkan titik-titik segitiga ke-" << i+1 << " (format: x y z): " << endl;
        vector<Point2D> points;

        for (int j = 0; j < 3; j++) {
            cin >> x >> y >> z; cout << endl;
            

            Point2D p(x, y, z);
            points.push_back(p);
        } // input 3 titik untuk segitiga
        Triangle t(points[0], points[1], points[2]);
        triangles.push_back(t); //masukkan titik-titik ke dalam segitiga
    }    

    /*------------------------*/

    /*--------------------------
    Implementasikan kode untuk melakukan pengecekan apakah data pada variable triangles
    adalah "sama kaki", "sama sisi", "siku-siku", atau "sembarang"
    --------------------------*/
    // Tambahkan di sini

    for (int i = 0; i < n; i++) {
        cout << "Jenis segitiga ke-" << i+1 << ": ";
        triangles[i].TriangleType(); //cek segitiga
    }

    /*------------------------*/

    return 0;
}