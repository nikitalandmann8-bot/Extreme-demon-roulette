#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        FLAlertLayer::create(
            "Geode",
            "Hello from my Android-built mod!",
            "OK"
        )->show();

        return true;
    }
};
