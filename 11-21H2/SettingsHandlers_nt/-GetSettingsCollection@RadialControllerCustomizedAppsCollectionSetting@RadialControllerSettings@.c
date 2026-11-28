/*
 * XREFs of ?GetSettingsCollection@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1800392E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 280LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
