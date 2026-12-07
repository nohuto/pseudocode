/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(CSwitchThumbnailDeviceManager *this)
{
  --*((_DWORD *)this + 35);
  (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)this + 40LL))(this);
}
