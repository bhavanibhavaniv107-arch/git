#include<stdio.h>
#include<stdio.h>
int main()
{
	int i;
	int*p;
	p=(int*)calloc(5,sizeof(int));
	if(p==NULL)
	{
		printf("memory allocation failed");
		return 1;
	}
	printf("values after calloc\n");
	for(i=0;i<5;i++)
	{
		printf("%d\n",p[i]);
	}
	free(p);
	return 0;
}
