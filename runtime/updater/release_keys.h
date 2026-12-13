// SPDX-License-Identifier: MIT
// The Ed25519 public keys of the release signing key pair(s): 64 hex digits each, or "" for an unused slot. See docs/updates.md ("Key rotation").
// PUBLIC keys only. The private key never goes anywhere near this repository (it lives in the GitHub Environment `release-signing`).
//
// Both slots are empty until the maintainer generates the production key and commits its public half here (docs/release-signing-setup.md).
// With no key the updater refuses to install anything and says why.
#pragma once

namespace snap_update {

inline constexpr const char *kReleaseKeyCurrent = "832dce11791e4050031abed873140961d98e105495f7698fe69ef060696d0d14";
inline constexpr const char *kReleaseKeyNext = "";

}  // namespace snap_update
