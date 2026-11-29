// HOOD (v1.8.1) — AOB Signature & Hotkey Profile Header (build efa802df)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "HOOD";
    constexpr const char* kBuildVer    = "v1.8.1";
    constexpr uint32_t    kBuildSalt   = 0xefa802df;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
