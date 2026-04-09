#include <stdio.h>
#include <math.h>

double position = 0;
double velocity = 0;
double time_step = 0.001;

double update_joint_position(double target, double max_vel, double max_accel){
    double distance_remaining = target - position;
    if (fabs(distance_remaining)<0.001 && velocity<0.001){
        position = target;
        velocity = 0;
        return position;
    }
    double stopping_distance = (velocity*velocity)/(2*max_accel);
    if (distance_remaining > stopping_distance){
        velocity += max_accel*time_step;
        if (velocity > max_vel){
            velocity = max_vel;
        }        
    }
    else{
        velocity -= max_accel*time_step;
        if (velocity<0){
            velocity = 0;
        }
    }
    position += velocity*time_step;
    return position;
}

int main(){
    double target = 10.0;
    double max_vel = 2.0;
    double max_accel = 1.0;
    for(int i=0;i<10000;i++){
        double pos = update_joint_position(target,max_vel,max_accel);
        printf("%f\n",pos);
        if (fabs(target-pos)<0.001){
            break;
        }
    }
    return 0;
}