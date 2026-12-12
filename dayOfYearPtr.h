#pragma once
#include "dayOfYear.h"

namespace Kimsoomin2693053
{
    class dayOfYearPtr
    {
        dayOfYearPtr* dPtr;
        public:
        dayOfYearPtr(const dayOfYear& d = dayOfYear{1,1})
        :dPtr{new dayOfYear{d}}{}
    };
}