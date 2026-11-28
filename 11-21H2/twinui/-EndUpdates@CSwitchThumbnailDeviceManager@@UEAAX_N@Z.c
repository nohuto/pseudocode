/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1801E8E30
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
