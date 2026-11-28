/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800A4008
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A2F00 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180132868 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0AltTabFilter@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18021FEC4 (--0AltTabFilter@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220068 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802201A4 (--0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802202E0 (--0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220384 (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220688 (--0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VAltTabFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAltTabFilter@VirtualDesktops@SystemSettings@@@12@XZ @ 0x180227788 (--$Make@VAltTabFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VTaskbarFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFilter@VirtualDesktops@SystemSettings@@@12@XZ @ 0x180227878 (--$Make@VTaskbarFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18024D574 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x18009C280 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@-$_Ref.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v5; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF

  v4 = 0;
  v5 = 0LL;
  v9 = 30000LL;
  v8 = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v7 = operator new(0x60uLL);
  v2 = std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::_Ref_count_obj2<wil::details::shared_cloud_store_state>(
         v7,
         &v4,
         &v6,
         &v8,
         &v5,
         &v9);
  *(_QWORD *)a1 = v2 + 16;
  *(_QWORD *)(a1 + 8) = v2;
  v7 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  return a1;
}
