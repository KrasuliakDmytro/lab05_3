#include <iostream>
#include <cmath>
using namespace std;

double p(const double x);

int main()
{
    double gp, gk, z;
    int n;

    cout << "gp = "; cin >> gp;
    cout << "gk = "; cin >> gk;
    cout << "n = "; cin >> n;

    double dg = (gk - gp) / n;
    double g = gp;

    while (g <= gk + 1e-12)
    {
        z = p(1 - 2 * g) + pow(p(1 - p(1) + pow(p(2 * g), 2)), 2);

        cout << g << "  " << z << endl;
        g += dg;
    }

    return 0;
}

double p(const double x)
{
    if (fabs(x) >= 1.0)
    {
        return (cos(x) * cos(x) - sin(x)) / exp(sin(x));
    }
    else
    {
        double S = 1.0;   
        double a = 1.0;  

        for (int j = 1; j <= 4; j++)
        {
            a *= -x;

            double fact = 1.0;
            for (int k = 1; k <= j; k++)
                fact *= k;

            S += a / (2.0 * fact);
        }

        return (1.0 / cos(x)) * S;
    }
}


