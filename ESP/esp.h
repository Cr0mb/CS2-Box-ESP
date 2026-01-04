#pragma once
#include <windows.h>
#include <vector>

// Keep your Offsets, Vec3, Entity structs here:
struct Offsets {
    static constexpr uint64_t dwEntityList = 0x1D13CE8;
    static constexpr uint64_t dwLocalPlayerController = 0x1E1DC18;
    static constexpr uint64_t dwViewMatrix = 0x1E323D0;
    static constexpr uint64_t m_hPlayerPawn = 0x8FC;
    static constexpr uint64_t m_iHealth = 0x34C;
    static constexpr uint64_t m_iTeamNum = 0x3EB;
    static constexpr uint64_t m_pBoneArray = 0x210;
    static constexpr uint64_t m_pGameSceneNode = 0x330;
    static constexpr uint64_t m_vOldOrigin = 0x15A0;
    static constexpr uint64_t m_pClippingWeapon = 0x3DE0;
    static constexpr uint64_t m_AttributeManager = 0x1438;
    static constexpr uint64_t m_Item = 0x50;
    static constexpr uint64_t m_iItemDefinitionIndex = 0x1BA;
    static constexpr uint64_t m_iszPlayerName = 0x6E8;

};

struct Vec3 {
    float x, y, z;
};

struct Entity {
    HANDLE hProcess;
    uint64_t controller, pawn;
    int hp;
    int team;
    Vec3 pos, head;
    POINT head2d, feet2d;

    bool read_data();
    bool world_to_screen(const float matrix[16], int width, int height, Vec3 const& v, POINT& out);
    bool project(const float matrix[16], int width, int height);
};

// Functions declared for ESP logic
std::vector<Entity> get_entities(HANDLE hProcess, uint64_t base);
