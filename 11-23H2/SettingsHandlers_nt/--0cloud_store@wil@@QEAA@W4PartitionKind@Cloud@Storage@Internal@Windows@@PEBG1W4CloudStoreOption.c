/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18005EC3C
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E0B4 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7D68 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0AltTabFilter@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C476C (--0AltTabFilter@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4930 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4A7C (--0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4BC8 (--0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4C7C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4F90 (--0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0AltTabFilter@VirtualDesktops@SystemSettings@@QEAA@XZ @ 0x1801CDCDC (--0AltTabFilter@VirtualDesktops@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarFilter@VirtualDesktops@SystemSettings@@QEAA@XZ @ 0x1801CDD50 (--0TaskbarFilter@VirtualDesktops@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F7670 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x18005CA7C (--$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Inter.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  _QWORD *v2; // rax
  unsigned int v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+50h] [rbp-10h]
  __int64 v9; // [rsp+90h] [rbp+30h] BYREF
  __int64 v10; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0;
  v5 = 0LL;
  v10 = 30000LL;
  v9 = 0LL;
  v6 = 0LL;
  v2 = std::make_shared<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
         &v7,
         &v4,
         &v6,
         &v9,
         &v5,
         (__int64)&v10);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *v2;
  *(_QWORD *)(a1 + 8) = v2[1];
  *v2 = 0LL;
  v2[1] = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a1;
}
