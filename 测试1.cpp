#include<iostream>
#include<string>
using namespace std;

//创建常量
#define Day 7//宏常量
const int day = 7;//const修饰的变量

/*整型：int; long long; short;
可以利用sizeof求出数据类型占用内存大小
sizeof(数据类型/变量)*/

/*实型：float单精度；float f1=3.14f；
double双精度；*/


int main()
{
	//数据类型 变量名 = 变量初始值

	//指针:数据类型 * 指针变量名
	//可以通过解引用（前面加*）的方式来找到指针指向的内存（访问）,,x32:4;x64:8

	//空指针用于给指针变量进行初始化；空指针不可以进行访问(NULL)
	//野指针指向非法的变量空间，要避免

	//const修饰指针（常量指针）const int* p=&a;指针的指向可以修改<p=&b>，但是指针指向的值不可以修改<*p=20>
	//const修饰常量（指针常量）int* const p=&a;值可以改，指向不可以改
	//const既修饰指针又修饰常量const int* const p=&a

	/*
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int* p = arr;
	cout << "第一个元素为：" << *p << endl;
	p++;
	cout << "第二个元素为：" << *p << endl;
	*/


	/*
	int a = 10;
	int* p;
	p = &a;
	cout << "a的地址为：" << &a << endl;
	cout << "指针p为：" << p << endl;
	*/

	//结构体
	struct student
	{
		string name;
		int age;
		int score;
	};
	struct student s1 = { "李四",18,80 };

	//封装，继承，多态
	//封装：属性和行为作为整体

	class circle
	{
		//访问权限
	public:
		//属性
		int m_r;
		//行为
		double calculateZC()
		{
			float PI = 3.14;
			return 2 * PI * m_r;
		}
	};
	int main();
	{
		circle c1;//实例化：通过一个类创建一个对象
		c1.m_r = 10;
	}

	//构造函数进行初始化,没有返回值也不用写void




	system("pause");
	return 0;
}