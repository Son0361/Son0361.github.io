//#include <stdio.h>
//
//int main()
//{
//	printf("안녕하세요\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	printf("안녕하세요");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	printf("안녕하세요\n안녕하세요안녕하세요\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	printf("안녕하세요\n");
//	printf("안녕하세요");
//	printf("안녕하세요\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	printf("사과 1개\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int apple = 1;
//	printf("사과 %d개\n", apple);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	printf("키보드 3개\n");
//	printf("마우스 2개\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int keyboard = 3;
//	int mouse = 2;
//	printf("키보드: %d개\n", keyboard);
//	printf("마우스: %d개\n", mouse);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int coin1 = 500;
//	int coin2 = 1000;
//	printf("%d + %d = %d\n", coin1, coin2, coin1 + coin2);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char A;
//	A = 66;
//	printf("A = %c, A = %d\n", A, A);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	double pi;
//	pi = 3.14;
//	float e =2.718;
//	printf("pi = %.2lf, e = %.3f.. \n", pi, e);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int r = 5;
//	double pi;
//	pi = 3.14;
//	double Cir;
//	Cir = r*2*pi;
//	double Area;
//	Area = r*r*pi;
//	printf("Cir =%.1f.., Area = %.1f..", Cir, Area);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//
//{
//	int bot = 3;
//	int top = 5;
//	int hei = 7;
//	int Area = (bot + top) / 2 * 7;
//	printf("Area = %d\n", Area);
//	return 0;
//}
//
//#include <stdio.h>
//int main()
//{
//	int k;
//	printf("원하는 숫자를 입력 : ");
//	scanf("%d", &k);
//	printf("입력한 숫자는 : %d\n", k);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int y, x;
//	printf("더하고 싶은 값 2개 입력 :");
//	scanf("%d %d", &y, &x);
//	printf("두 값의 합은 %d입니다.\n", y+x);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char a, b, c;
//	printf("문자 두 개 입력 : ");
//	scanf("%c%c%c", &a, &b, &c);
//	printf("문자출력 : %c%c%c\n", a, b, c);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int r;
//	double pi;
//	pi = 3.14;
//	printf("반지름의 길이 입력 : ");
//	scanf("%d" , &r);
//	printf("원의 둘레는 %.2f입니다.\n", r*2*pi);
//	printf("원의 넓이는 %.2f입니다.\n", r * r * pi);
//	return 0;
//}

#include <stdio.h>
int main()

{
	int w1, w2, h;
	printf("밑변, 윗변, 높이 길이 입력 : ");
	scanf(" %d %d %d", &w1, &w2, &h);
	printf("사다리꼴의 넓이는 %d 입니다.\n", (w1 + w2) / 2 * h);
	return 0;
}