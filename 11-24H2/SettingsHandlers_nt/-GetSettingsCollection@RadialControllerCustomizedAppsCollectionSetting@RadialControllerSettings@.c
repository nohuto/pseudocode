/*
 * XREFs of ?GetSettingsCollection@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18007EC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 280LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
