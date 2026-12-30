#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

// PlayLayer = layar saat level dimainkan.
// addObject dipanggil untuk setiap objek waktu level dimuat.
class $modify(PlayLayer) {
    void addObject(GameObject* object) {
        // Kalau objeknya slope, nyalakan setelan Grip Slope.
        if (object && object->m_objectType == GameObjectType::Slope) {
            object->m_isGripSlope = true;
        }

        // Lanjutkan proses asli dari game.
        PlayLayer::addObject(object);
    }
};
