/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180101950
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014FD0 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B5C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800773CC (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177A88 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x1801A9610 (wil--details--ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___--_ScopeExitFn__lambda_da2d.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801A9ABC (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::MonitorAdded(
        CompactOverlayManager *this,
        struct IUnknown *a2,
        char a3,
        __int64 a4)
{
  _QWORD *v5; // r15
  _QWORD *v6; // r12
  struct IUnknown *v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // rdx
  char v10; // r8
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // edi
  int v15; // eax
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  _QWORD v18[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown *v20; // [rsp+88h] [rbp+38h] BYREF

  v20 = a2;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (_QWORD *)((char *)this + 608);
    v18[0] = (char *)this + 608;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v18[1] = v5 + 11;
    EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
    v6 = (_QWORD *)v5[9];
    v7 = v20;
    for ( i = (_QWORD *)*v6;
          i != v6 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(i[2] + 32LL), v7);
          i = (_QWORD *)*i )
    {
      ;
    }
    if ( i == (_QWORD *)v5[9]
      && (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                (CompactOverlayManager *)((char *)this - 112),
                (struct IImmersiveMonitor *)v20) >= 0 )
    {
      v16[0] = (char *)this - 112;
      v16[1] = &v20;
      v17 = 1;
      v12 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 112), v9, v10, v11);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x189,
          (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v12);
        wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___(v16);
        wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(v18);
        return v13;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v5 + 128LL))(*v5, v20);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v15);
        CompactOverlayManager::ClearFullscreenListenerForMonitor(
          (CompactOverlayManager *)((char *)this - 112),
          (struct IImmersiveMonitor *)v20);
        if ( v5 != (_QWORD *)-88LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
        return v13;
      }
    }
    if ( v5 != (_QWORD *)-88LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
  }
  return 0LL;
}
