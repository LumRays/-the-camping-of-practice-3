#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
int main1()
{
	int n = 0;
	scanf("%d", &n);
	int arr[40] = { 0 };
	int i = 0;
	while (n)
	{
		arr[i] = n % 6;
		i++;
		n = n / 6;
	}
	for (i--; i >= 0; i--)
	{
		printf("%d", arr[i]);
	}
	return 0;
}

int main2()
{
	long long n = 0;
	scanf("%lld", &n);
	long long sum = ((1 + n) * n) / 2;
	printf("%lld\n", sum);
	return 0;
}

int main3()
{
	int h = 0;
	int m = 0;
	int k = 0;
	scanf("%d:%d %d", &h, &m, &k);
	h = (h + (m + k) / 60) % 24;
	m = (m + k) % 60;
	printf("%02d:%02d\n", h, m);
	return 0;
}

int main4()
{
	int n = 0;
	scanf("%d", &n);
	printf("%d\n", (n / 12) * 4 + 2);
	return 0;
}

int main5()
{
	long long n = 0;
	long long m = 0;
	while (scanf("%lld %lld", &n, &m) != EOF)
	{
		long long n1 = n;
		long long n2 = m;
		long long max = 0;
		long long min = 0;
		long long tmp = 0;
		while (tmp = n % m)
		{
			n = m;
			m = tmp;
		}
		min = n1 * n2 / m;
		max = m;
		printf("%lld\n", min + max);
	}
	return 0;
}//Õ·×ªÏà³ý·¨

int main6()
{
	long long n = 0;
	scanf("%lld", &n);
	int i = 0;
	long long sum = 0;
	while (n)
	{
		int tmp = n % 10;
		if (tmp % 2 == 1)
		{
			tmp = 1;
		}
		else
		{
			tmp = 0;
		}
		sum += tmp * pow(10, i);
		i++;
		n = n / 10;
	}
	printf("%lld\n", sum);
	return 0;
}

int fib(int n)
{
	if (n <= 2)
	{
		return n;
	}
	else
	{
		return fib(n - 1) + fib(n - 2);
	}
}

int main7()
{
	int n = 0;
	scanf("%d", &n);
	int ret = fib(n);
	printf("%d\n", ret);
	return 0;
}

int main8()
{
	int n = 0;
	scanf("%d", &n);
	int arr[100001] = { 0 };
	int m = 0;
	int i = 0;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &m);
		arr[m] = m;
	}
	for (int j = 0; j < n; j++)
	{
		if (arr[j] != 0)
		{
			printf("%d ", arr[j]);
		}
	}
	return 0;
}

int main9()
{
	char arr[8000] = { 0 };
	scanf("%s", arr);
	long long c = 0;
	long long ch = 0;
	long long chn = 0;
	char* p = arr;
	while (*p)
	{
		if (*p == 'C')
		{
			c++;
		}
		else if (*p == 'H')
		{
			ch += c;
		}
		else if (*p == 'N')
		{
			chn += ch;
		}
		p++;
	}
	printf("%lld\n", chn);
	return 0;
}

int main10()
{
	int i = 0;
	int max = 0;
	int tmp = 0;
	for (i = 0; i < 4; i++)
	{
		scanf("%d", &tmp);
		if (tmp > max)
		{
			max = tmp;
		}
	}
	printf("%d\n", max);
	return 0;
}

int main()
{
	int n = 0;
	scanf("%d", &n);
	if (n >= 90 && n <= 100)
	{
		printf("A\n");
	}
	else if (n >= 80 && n <= 89)
	{
		printf("B\n");
	}
	else if (n >= 70 && n <= 79)
	{
		printf("C\n");
	}
	else if (n >= 60 && n <= 69)
	{
		printf("D\n");
	}
	else if (n >= 0 && n <= 59)
	{
		printf("E\n");
	}
	else
	{
		printf("F\n");
	}
	return 0;
}