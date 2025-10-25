#include<iostream>
using namespace std;
void fun(int s[], int n);
int main()
{
	int a[5] = { 34,1,2,56,4 };
	int n =  5;
	fun(a, n);
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << " ";
	}
	return 0;

}
void fun(int s[], int n)
{
	for (int i = 0; i < n; i++)
	{
		int minn = i;
		for (int j = i + 1; j < n; j++)
		{
			if (s[j] < s[minn])
			{
				minn = j;
			}
		}

		int t = s[minn];
		s[minn] = s[n - 1];
		s[n - 1] = t;
	}
}


