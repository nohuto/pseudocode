/*
 * XREFs of ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801E30BC
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017A210 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18017AC0C (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ @ 0x18017B7B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
        SystemSettings::Personalization::LockScreenSingleton *this,
        struct lockframework::ILockScreenSettingsTileManager **a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  *a2 = 0LL;
  if ( qword_1803FA5B8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803FA5B8 + 8LL))(qword_1803FA5B8);
    *a2 = (struct lockframework::ILockScreenSettingsTileManager *)qword_1803FA5B8;
  }
  return 0LL;
}
