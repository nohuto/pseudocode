/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x180205690
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1802058F4 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( (*((_DWORD *)this + 34))-- == 1 && (*((_BYTE *)this + 172) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
