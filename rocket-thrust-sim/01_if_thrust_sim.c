#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define G 9.8
#define KG 1.0
#define CLIMBING_THRUST 12.0
#define TARGET_HEIGHT 5.0
#define SIM_TIME 10 

double calc_weight(double g, double kg) {
    return g * kg;
}

double calc_acc(double thrust, double weight) {
    return (thrust - weight) / KG;
}

int main(void) {
    srand(time(NULL));
    
    double speed = 0.0;
    double check_time = 0.0;
    double thrust = CLIMBING_THRUST;
    double height = 0.0;
    double weight = calc_weight(G, KG);
    double accel = calc_acc(thrust, weight);
    
    for (int i = 0; i < SIM_TIME; i++) {
        if ((height + speed + 0.5 * accel) >= TARGET_HEIGHT) {
            accel = 0.0;
            speed = 0.0;
        }
        height += speed + 0.5 * accel;
        speed += accel;
        
        check_time += 1.0;
    }
    
    printf("start_thrust : %.4fN\n", thrust);
    printf("rocket_weight : %.4fN\n", weight);
    printf("acceleration : %.4fm/s^2\n", accel);
    printf("speed : %.4fm/s\n", speed);
    printf("height : %.4fm\n", height);
    printf("time : %.4fs\n", check_time);
    
    return 0;
}
