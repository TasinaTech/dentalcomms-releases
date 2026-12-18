// The public keys that sign Dental Comms' update manifests. An update is
// offered only when its manifest is signed by one of these keys. The private
// keys never enter this repository.
//
// Each entry: the key's name (the manifest's "keyid"), then the public key as
// X followed by Y, 128 lower-case hex characters. packaging\
// update-manifest.ps1 reads this file too (and so does the copy in the
// public releases repository), so it refuses to publish a manifest that this
// build could not verify. Keep one entry per line.
#pragma once

namespace upd {

struct UpdateKey {
    const char* id;
    const char* xy;
};

// comms-update-1 signs (the UPDATE_SIGNING_KEY secret of the releases
// repository). comms-update-2 is the standby: its private half is kept only
// offline, so losing or leaking comms-update-1 means switching to it, not a
// hand install on every PC. To replace a key: add the new key here and ship
// that release first; remove an old line only once no supported release
// still needs it.
inline constexpr UpdateKey kUpdateKeys[] = {
    {"comms-update-1", "8877f285f2e37068e575128cab3e82f2f223e284f357a3699228ee833306ce84fd920ba177eac8beeabd9b228775a2f21ced74ca165b52aa1cf2976406425829"},
    {"comms-update-2", "8b2c56a90727a8f57075ddc4da9aa3d06597fc024a0dd74aa1e5dd025f501dc867dc786e348fda3d86a4838ee25488a1de8314c2f9249d7a708ca5d50e186f3f"},
};

}  // namespace upd
