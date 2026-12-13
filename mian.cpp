#pragma once
#include "dayOfYearPtr.h"
#include <memory>

int main()
{
    using namespace Kimsoomin2693053;
    dayOfYearPtr dp1{dayOfYear{1,1}}; dp1.print();
    dayOfYearPtr dp2{dp1}; dp2.print();
    dayOfYearPtr dp3{std::move(dp2)}; dp2.print(); dp3.print();
    dp2 = std::move(dp3);
    dp3 = dp2;

    std::unique_ptr<dayOfYearPtr> up1;
    auto up2{std::make_unique<dayOfYearPtr>(dayOfYearPtr{11,5})};
    up1 = std::move(up2); up1->print();

    std::shared_ptr<dayOfYearPtr> sp1{std::make_shared<dayOfYearPtr>dayOfYearPtr{dayOfYear{1,1}}};
    std::shared_ptr<dayOfYearPtr> sp2{sp1};
    std::cout << sp1.use_count() << std::endl;
    std::cout << sp2.use_count() << std::endl;
    std::weak_ptr<dayOfYearPtr> wp1{sp1};
    std::cout << sp1.use_count() << std::endl;
    std::cout << sp2.use_count() << std::endl;
    sp1.reset();
    std::cout << sp1.use_count() << "   " << sp2.use_count << std::endl;
    if (!wp1.expired()) sp1 = wp1.lock();
    std::cout << sp1.use_count() <<std::endl;
    std::cout << sp2.use_count() << std::endl;

    return 0;
}