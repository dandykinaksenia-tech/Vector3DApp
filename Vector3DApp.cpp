#include "pch.h"
#include <iostream>
#include "vector3D.h"

using namespace std;

int main()
{
    vector3D A;
    vector3D B(4, 5, 6);
    vector3D C(B);

    cout << "A (default) = " << A.ToString() << endl;
    cout << "B (params) = " << B.ToString() << endl;
    cout << "C (copy B) = " << C.ToString() << endl;

    if (C.Equal(B))
        cout << "C == B" << endl;

    cout << endl;

    cout << "Vector A:" << endl;
    A.Read();

    cout << "A + B = " << A.Add(B).ToString() << endl;
    cout << "A - B = " << A.Sub(B).ToString() << endl;
    cout << "A * B (scalar) = " << A.Dot(B) << endl;

    double k;
    cout << "Input k: ";
    cin >> k;

    cout << "A * k = " << A.Mul(k).ToString() << endl;

    if (A.Equal(B))
        cout << "A == B" << endl;
    else
        cout << "A != B" << endl;

    cout << "|A| = " << A.Length() << endl;
    cout << "|B| = " << B.Length() << endl;

    int c = A.CompareLength(B);

    if (c == 0)
        cout << "|A| == |B|" << endl;
    else if (c > 0)
        cout << "|A| > |B|" << endl;
    else
        cout << "|A| < |B|" << endl;

    return 0;
} 