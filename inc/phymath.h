#pragma once

#define EN 2.71828182845904523536

#define GR 1.61803398874989484820

#define PI 3.14159265358979323846
#define PI_2 1.57079632679489661923
#define PI_4 0.78539816339744830962

#define LIGHT 299792458.0

static inline double square(double num, int squ_num){
    int rsqu_num = squ_num;
    double total = num;
    
    if(squ_num == 0){
        return 1.0;
    }
    if(squ_num < 0){
        rsqu_num = -(squ_num);
    }
    
    for(int i = 0;i<rsqu_num- 1;i++){
        total = total * num;
    }
    if(squ_num < 0){
        return 1.0 / total;
    }
    return total;
}

static inline double ave(double total, int items){
    if(items == 0){
        return 0;
    }
    return total / items;
}

static inline double sqrt(double num){
    double mid = num / 2;
    double i = 0.0;
    while(i <= mid){
        if(i * i >= num){
            return i;
        }
        i += 0.1;
    }
    return 0;
}

// MADE BY YOUSOL

static inline double speed(double atime, double distance){
    return distance / atime;
}

static inline double velocity(double atime, double displacement){
    return displacement / atime;
}

static inline double accel(double atime, double velocity){
    return velocity / atime;
}

static inline double v(double v0, double a, double t){
    return v0 + (a * t);
}

static inline double s(double v0, double v, double t){
    return (v0*t) + (((v-v0) * t) / 2);
}

static inline double f(double m, double a){
    return m * a;
}

static inline double ek(double m, double v){
    return ((m * (v * v)) / 2);
}

static inline double ohm(double i, double r){
    return i * r;
}

static inline double emc(double m){ // return J, item kg
    return m * (LIGHT * LIGHT);
}
