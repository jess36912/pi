#include <iostream>
using namespace std;

//Method 1
double piApprox(int iterations) 
{

	double pi = 0.0;

	for (int i = 0; i < iterations; i++)
	{
		double term = 1.0 / (2 * i + 1);
		if (i % 2 == 1) 
		{
			term = -term;
		}
		pi += term;
	}

	return pi * 4;

}

//Method 2
double piMonteCarlo(int n)
{
	int insideCircle = 0;

	for (int i = 0; i < n; i++)
	{
		double x = (double)rand() / RAND_MAX;
		double y = (double)rand() / RAND_MAX;

		if (x * x + y * y <= 1)
		{
			insideCircle++; 
		}
	}

	double ratio = (double)insideCircle / n;
	return 4 * ratio;
}

int main()
{
	int iterations;
	int darts;

	cout << "Enter number of iterations for Leibniz method:";
	cin >> iterations;

	cout << "Enter number of darts thrown for Monte Carlo method:";
	cin >> darts;

	double pi1 = piApprox(iterations);
	double pi2 = piMonteCarlo(darts);

	cout << "Approximation of Leibniz method:" << pi1 << endl;
	cout << "Approximation of Monte Carlo method:" << pi2 << endl;

	return 0;
	
}