// SPDX-License-Identifier: MIT
// The Ed25519 public keys of the release signing key pair(s): 64 hex digits each, or "" for an unused slot. See docs/updates.md ("Key rotation").
// PUBLIC keys only. The private key never goes anywhere near this repository (it lives in the GitHub Environment `release-signing`).
//
// Both slots are empty until the maintainer generates the production key and commits its public half here (docs/release-signing-setup.md).
// With no key the updater refuses to install anything and says why.
#pragma once

namespace snap_update {

inline constexpr const char *kReleaseKeyCurrent = "51dd3e25d237144b35239c96e414dc04a0b8f5d9c04f4181d77606e25534662b";
inline constexpr const char *kReleaseKeyNext = "";

}  // namespace snap_update
