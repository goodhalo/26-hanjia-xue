#include "yy.h"

//short(短整型) 2字节 (-2 ^ 15~2 ^ 15 - 1)
//int(整型)     4字节 (-2 ^ 31 ~2 ^ 31 - 1)
//long(长整形) Windows为4字节，Linux为4字节(32位)，8字节(64位) (-2 ^ 31~2 ^ 31 - 1)
//longlong(长长整形) 8字节 (-2 ^ 63~2 ^ 63 - 1)

//sizeof关键字
//作用 : 利用sizeof关键字可以统计数据类型所占内存大小单位是：字节
//语法 : sizeof(数据类型 / 变量)
//int main()
//{
//	short num1 = 10;
//	cout << "short占用的空间" << sizeof(num1) << endl;
//	return 0;
//}

//实型(浮点型)
//作用:用于表示小数
//浮点型变量分为两种 :
//1.单精度float
//2.双精度double
//两者的区别在于表示的有效数字范围不同。
//float 4字节 7位有效数字           有效数字包括小数点前的数字
//double 8字节 15~16位有效数字
//int main()
//{
//
//	float f1 = 3.14;  //如果不加后缀f，浮点数3.14默认为double，f1还是float
//	float f2 = 3.14f; //加上后缀f，浮点数3.14的数据类型为float，f2还是float
//	double f3 = 3.1415926;  
//	cout << f3 << endl;  //不论是double 还是 float ，c++显示时总是保持6个有效数字，如果想改，需要调试环境
//	float f4 = 3e2;      //科学计数法 相当于3*10^2
//	float f5 = 3e-2;     //相当于3*10^-2
//	cout << f4 << endl;
//	cout << f5 << endl;
//	return 0;
//}

//字符型
//作用 : 字符型变量用于显示单个字符
//语法 : char ch = 'a';
//注意1:在显示字符型变量时，用单引号将字符括起来，不要用双引号注意
//2:单引号内只能有一个字符，不可以是字符串
//C和C++中字符型变量只占用1个字节
//字符型变量并不是把字符本身放到内存中存储，而是将对应的ASCII编码放入到存储单元
//int main()
//{
//	char ch = 'a';            //字符型的本质时存储ascii码
//	cout << (int)ch << endl;  //使用强制转换可以看见其存储的字符的ascii码的值为多少。
//	return 0;
//}

//转义字符
//作用 : 用于表示一些不能显示出来的ASCII字符
//现阶段我们常用的转义字符有 : \n \\ \t
//int main()
//{
//	cout << "17\n";  //换行符
//	cout << "aaa\thello" << endl;   //\t水平制表符能够强制占用8个字符，并让前字符填充，后字符排后
//	cout << "aaaa\thello" << endl;
//	cout << "aaaaa\thello" << endl;
//	cout << "\thello" << endl;
//	return 0;
//}

//字符串型I
//作用 : 用于表示一串字符
//两种风格
//1.C风格字符串 : char 变量名[] = “字符串值”
//注意 : C风格的字符串要用双引号括起来
//2.C++风格字符串 ：string 变量名 = “字符串值”
//注意:C++风格字符串，需要加入头文件#include < string)
//int main()
//{
//	char chi[] = "nihao";  //本质是数组？
//	string ch = "nihao";   //需要引用头文件string.h
//	cout << chi[1] << endl;
//	cout << chi << endl;
//	cout << ch << endl;
//	cout << ch[1]<<endl;   //仍能打印，本质是数组
//
//	return 0;
//}

//布尔类型 bool
//作用:布尔数据类型代表真或假的值
//bool类型只有两个值 :
//true --真(本质是1)(非0的值都为真）
//false--假(本质是0)
//bool类型占1个字节大小

//数据的输入
//作用 : 用于从键盘获取数据关键字:cin
//语法 :cin >> 变量
//int main()
//{
//	int a = 0;
//	cout << "请给a赋值=";
//	cin >> a;
//	cout << "a的值为="<<a<< endl;
//
//	char chi = 'a';
//	cin >> chi;
//	cout << "chidezhiwei=" << chi << endl;
//
//	string cr = "hello";
//	cin >> cr;
//	cout << "crdezhiwei=" << cr;          //字符字符串也可以这么搞
//
//	return 0;
//}


