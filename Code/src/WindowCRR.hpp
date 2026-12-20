#pragma once

#include "CRR.hpp"
#include "Greeks.hpp"
#include <string>

class WindowCRR {
    private:
        CRR crr;
        void drawUI();
        double res;
        double dt;
        double u;
        double d;
        double riskNeutral;
        std::string filename = "../data/save";
        bool recompute = true;

    public:
        WindowCRR();
        WindowCRR(CRR crr);

        void render();
};