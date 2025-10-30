#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;




inline pros::Motor hood (-18);
inline pros::Motor intake (1);


inline void score() {
    intake.move(127);
    hood.move(127);
}

inline void fill() {
    intake.move(127);
    hood.move(-30);
}

inline void outtake() {
    intake.move(-127);
    hood.move(-127);
}




inline ez::Piston ml('A');
// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');