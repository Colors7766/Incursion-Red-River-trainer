#pragma once
#include <cstdint>

// Test_C-Win64-Shipping 1.4.1.1, verified against the loaded image.
namespace game_build {
inline constexpr std::uint32_t timestamp = 0x3c69352f;
inline constexpr std::uint32_t imageSize = 0x0d051000;
inline constexpr std::uintptr_t worldRva = 0xc34f888;
inline constexpr std::uintptr_t namesRva = 0xc0d8d00;
inline constexpr std::uintptr_t objectsRva = 0xc1bcf40;
}
