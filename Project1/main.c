#include <stdio.h>
/*int main()
{
	int age = 20;
	while (1)
	{
		scanf_s("%d", &age);
		if (age >= 18)
			printf("chengnain\n");
		else
			printf("weichengnian\n");
	}
	return 0;
}*/

/*
int main()
{
	int a = 1;
	while (a <= 100)
	{
		if (a % 2 == 1)
		{
			printf("%d", a);
			printf("jishu\n");
		}
		a++;
	}
	return 0;
}*/

/*
int main()
{
	int day=1;
	while (1)
	{
		scanf_s("%d", &day);
		switch (day)
		{
		case 1:printf("xingqi1\n");
			break;
		case 2:printf("xingqi2\n");
			break;
		case 3:printf("xingqi3\n");
			break;
		case 4:printf("xingqi4\n");
			break;
		case 5:printf("xingqi5\n");
			break;
		case 6:printf("xingqi6\n");
			break;
		case 7:printf("xingqitian\n");
			break;
		default:printf("cuowu\n");
			break;
		}
	}
	return 0;
}*/
//int main()
//{
//	int a = 1;
//	while (a <= 10)
//	{
//		a++;
//		if (a == 5)
//			continue;		
//		printf("%d", a);
//	}
//	return 0;
//}

//int main()
//{
//	while (1)
//	{
//		int ch = getchar();
//		putchar(ch);
//		if (ch == '0')
//			break;
//	}
//	return 0;
//}
//int main()
//{
//	int a = 1;
//	scanf_s("%d", &a);
//	printf("%d", a);
//	return 0;
//}

//int main()
//{
//	char ch;
//	char password[100] = { 0 };
//	printf("qingshurumima:->");
//	//scanf_s("%19s", password);
//	scanf_s(" %19s", password, (unsigned int)sizeof(password));
//	printf("%s\n",password);
//	while ((ch = getchar()) != '\n')
//	{
//		;
//	}
//	printf("qingquerenmima:->");
//	int a = getchar();
//	if (a == 'Y')
//		printf("yes\n");
//	else if(a=='N')
//		printf("no\n");
//	return 0;
//}

//int main()
//{
//	int arr[4] = { 0 };
//	int i = 0;
//	while (i < 4)
//	{
//		scanf_s("%d", &arr[i]);
//		i++;
//	}
//	int max = arr[0];
//	i = 1;
//	while (i < 4)
//	{
//		if (arr[i] > max)
//			max = arr[i];
//		i++;
//	}
//	printf("%d", max);
//	return 0;
//}
//计算十个n的阶乘的和
//int main()
//{
//	int n = 0;
//	int i = 1;
//	int out1 = 0;
//	for (i = 1; i <= 10; i++)
//	{
//		scanf_s("%d", &n);
//		int out = n;
//		//计算n的阶乘
//		for (; n != 1; n--)
//		{
//			out = out * (n - 1);
//		}
//		out1 = out1 + out;
//		printf("%d \n", out);
//	}
//	printf("%d", out1);
//	return 0;
//}
////二分查找
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 0;
//	int left = 0;
//	int right = (sizeof(arr)/sizeof(arr[0]))-1;
//	scanf_s("%d", &k);
//	while (left <= right)
//	{
//		int num = (left + right)/2;
//		if (arr[num] < k)
//		{
//			left += 1;
//		}
//		else if (arr[num] > k)
//		{
//			right -= 1;
//		}
//		else if (arr[num] == k)
//		{
//			printf("zhaodaole,xiabiaoshi:%d", num);
//			break;
//		}
//	}
//	if (left > right)
//		printf("zhaobudao");
//	return 0;
//}
////输入三次密码
#include<string.h>
//int main()
//{
//	int i = 1;
//	char password[20] = { 0 };
//	for (i = 1; i <= 3; i++)
//	{
//		printf("qingshurumima:");
//		scanf_s("%19s", password,20);
//		if (strcmp(password, "abcdefg") == 0)
//		{
//			printf("mimazhengquedengluchenggong");
//			break;
//		}
//		else
//		{
//			printf("mimacuowu\n");
//		}
//		if (i == 3)
//			printf("denglushiabi");
//	}
//	return 0;
//}
////交换两个数
//void swap(int* pa, int* pb)
//{
//	int z = *pa;
//	*pa = *pb;
//	*pb = z;
//
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf_s("%d%d", &a, &b);
//	printf("交换前：%d%d", a, b);
//	swap(&a, &b);
//	printf("交换后：%d%d", a, b);
//	return 0;
//}
