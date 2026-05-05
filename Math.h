//
// Created by 徐彭睿 on 25-9-13.
//

#ifndef MAIN_H
#define MAIN_H

#ifndef MATH_H
#define MATH_H

#include <cmath>
#include <iostream>
using namespace std;

namespace Math {

    // 生成[start, end]范围内的随机整数
    static int random(int start, int end) {
        // 确保随机数生成器只初始化一次
        static bool onlyOneInit = false;
        if (!onlyOneInit) {
            srand(time(nullptr));
            onlyOneInit = true;
        }

        // 处理起始值大于结束值的情况
        if (start > end) {
            int temp = start;
            start = end;
            end = temp;
        }

        // 计算范围大小并生成随机数
        int range = end - start + 1;
        return start + (rand() % range);
    }

    // 生成[start, end)范围内的随机浮点数
    static double random(double start, double end) {
        // 确保随机数生成器只初始化一次
        static bool onlyOneInit = false;
        if (!onlyOneInit) {
            srand(time(nullptr));
            onlyOneInit = true;
        }

        // 处理起始值大于结束值的情况
        if (start > end) {
            double temp = start;
            start = end;
            end = temp;
        }

        // 生成0.0到1.0之间的随机浮点数，再映射到指定范围
        double randomValue = static_cast<double>(rand()) / RAND_MAX;
        return start + (end - start) * randomValue;
    }

    static constexpr double PI = 3.14159265358979323846;
    static constexpr double E = 2.71828182845904523536;
    static constexpr double EPSILON = 1e-9;  // 用于浮点数比较的极小值

    static long long digitSum(int n) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }

    static long long reverseDigit(long long n) {
        long long res = 0;
        while (n > 0) {
            res = res * 10 + n % 10;
            n /= 10;
        }
        return res;
    }

    static long long factorial(int num) {
        if (num == 1) {
            return 1;
        }
        return num * factorial(num - 1);
    }

    static double triangle(double a, double h) {
        //三角形
        if (a < 0 || h < 0) {
            throw invalid_argument("底或高不能为负数");
        }
        return a * h / 2.0;
    }

    static double rectangle(double a, double b) {
        //长方形
        if (a < 0 || b < 0) {
            throw invalid_argument("长或高不能为负数");
        }
        return a * b;
    }

    static double parallelogram(double a, double h) {
        //平行四边形
        if (a < 0 || h < 0) {
            throw invalid_argument("底或高不能是负数");
        }
        return a * h;
    }

    static double trapezoid(double upper_base, double lower_base, double h) {
        //梯形
        if (upper_base < 0 || lower_base < 0 || h < 0) {
            throw invalid_argument("上底或下底或高不能是负数");
        }
        return (upper_base + lower_base) * h / 2;
    }

    static double circle(double r) {
        if (r < 0) {
            throw invalid_argument("半径不能是负数");
        }
        return PI * r * r;
    }

    static double cuboid(double a, double b, double h) {
        if (a < 0 || b < 0 || h < 0) {
            throw invalid_argument("长或宽或高不能是负数");
        }
        return a * b * h;
    }

    static double sphere(double r) {
        if (r < 0) {
            throw invalid_argument("半径不能是负数");
        }
        return (4.0 / 3.0) * PI * pow(r, 3);
    }

    static double cylinder(double r, double h) {
        if (r < 0 || h < 0) {
            throw invalid_argument("半径或高不能是负数");
        }
        return PI * pow(r, 2) * h;
    }

    static double pyramid(double side_length, double h) {
        double baseArea = side_length * side_length;
        return (1.0 / 3.0) * baseArea * h;
    }

    static double ellipsoid(double a, double b, double c) {
        return (4.0 / 3.0) * PI * a * b * c;
    }

    static double regularPolyhedron(int parameter,double a) {
        if (a < 0) {
            throw invalid_argument("正多边形的棱长不能为负数");
        }
        if (parameter == 4) {
            return (sqrt(2) / 12) * pow(a, 3);
        }
        if (parameter == 6) {
            return pow(a, 3);
        }
        if (parameter == 8) {
            return (sqrt(2) / 3) * pow(a, 3);
        }
        if (parameter == 12) {
            return (15 + 7 * sqrt(5)) / 4 * pow(a, 3);
        }
        if (parameter == 20) {
            return (5 * (3 + sqrt(5)) / 12) * a * a * a;
        }
        return -1;
    }

    // 正方形周长（边长a）
    static double squarePerimeter(double a) {
        if (a < 0) {
            throw invalid_argument("错误：边长不能为负数！");
        }
        return 4 * a;
    }

    // 长方形周长（长a，宽b）
    static double rectanglePerimeter(double a, double b) {
        if (a < 0 || b < 0) {
            throw invalid_argument("错误：长或宽不能为负数！");
        }
        return 2 * (a + b);
    }

    // 圆形周长（半径r，即“圆的周长=2πr”）
    static double circlePerimeter(double r) {
        if (r < 0) {
            throw invalid_argument("错误：半径不能为负数！");
        }
        return 2 * PI * r;
    }

    // 三角形周长（三边a,b,c，需简单判断能否构成三角形：两边之和大于第三边）
    static double trianglePerimeter(double a, double b, double c) {
        if (a < 0 || b < 0 || c < 0) {
            throw invalid_argument("错误：边长不能为负数！");
        }
        if (a + b <= c || a + c <= b || b + c <= a) {
            throw invalid_argument("错误：这三条边不能构成三角形！");
        }
        return a + b + c;
    }
    // 长度单位换算
    static double cmToM(double cm) {
        if (cm < 0) {
            throw invalid_argument("错误：长度不能为负数！");
        }
        return cm / 100.0;
    }

    // 面积单位换算
    static double cm2ToDm2(double cm2) {
        if (cm2 < 0) {
            throw invalid_argument("错误：面积不能为负数！");
        }
        return cm2 / 100.0;
    }
    // 求到n的累加和
    static int sumFromNToN(int n,int n1) {
        if (n < 1||n1 < 1) {
            throw invalid_argument("错误：n需要大于等于1！");
        }
        int a1 = n;
        int a2 = n1;
        if (a1 > a2) {
            int temp = a1;
            a1 = a2;
            a2 = temp;
        }
        // 步骤2：计算项数和总和
        int count = a2 - a1 + 1;
        return (a1 + a2) * count / 2;

    }

    static int A(int m, int n) {
        if (n == 0) {
            return 1;
        }
        if (n > m) {
            return 0;
        }
        return m * A(m - 1, n - 1);
    }

    static int C(int m, int n) {
        if (n == 0) {
            return 1;
        }
        if (n > m) {
            return 0;
        }
        return A(m,n) / factorial(n);
    }

    static bool isPrime(long long n) {
        // 边界条件1：小于等于1的数不是质数
        if (n <= 1) {
            return false;
        }

        // 边界条件2：2是唯一的偶质数
        if (n == 2) {
            return true;
        }

        // 边界条件3：大于2的偶数一定不是质数
        if (n % 2 == 0) {
            return false;
        }

        // 关键修改1：循环变量i改为long long，匹配n的类型
        for (long long i = 3; i * i <= n; i += 2) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }
}

#endif // MATH_H


#endif //MAIN_H
