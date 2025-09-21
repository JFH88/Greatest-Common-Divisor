#include <stdio.h>

long int gcd(long int num, long int div)
{
	if(div == 0)
		return num;
	else
		return gcd(div, num%div);
}

int main()
{
	int i,T;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int j,N;
		scanf("%d", &N);
		long int arr[N];
		for(j=0;j<N;j++)
		{
			scanf("%ld", &arr[j]);
		}
		
		for(j=0;j<N-1;j++)
		{
			arr[j+1] = gcd(arr[j], arr[j+1]);
		}
		
		printf("Case #%d: %ld\n", i+1,arr[N-1]);
	}
	
	return 0;
}
