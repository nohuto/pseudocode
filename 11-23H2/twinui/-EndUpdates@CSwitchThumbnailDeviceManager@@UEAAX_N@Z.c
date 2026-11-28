/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x180102690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(CSwitchThumbnailDeviceManager *this)
{
  --*((_DWORD *)this + 35);
  (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)this + 40LL))(this);
}
