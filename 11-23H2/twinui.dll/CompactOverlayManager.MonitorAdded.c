/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::MonitorAdded(
        CompactOverlayManager *this,
        struct IUnknown *a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v5; // r15
  _QWORD *v6; // r12
  struct IUnknown *v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  int v18; // eax
  __int64 v19; // r8
  int *v20; // r9
  _QWORD v21[2]; // [rsp+20h] [rbp-30h] BYREF
  char v22; // [rsp+30h] [rbp-20h]
  _QWORD v23[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown *v25; // [rsp+88h] [rbp+38h] BYREF

  v25 = a2;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (_QWORD *)((char *)this + 608);
    v23[0] = (char *)this + 608;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v23[1] = v5 + 11;
    EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
    v6 = (_QWORD *)v5[9];
    v7 = v25;
    for ( i = (_QWORD *)*v6;
          i != v6 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(i[2] + 32LL), v7);
          i = (_QWORD *)*i )
    {
      ;
    }
    if ( i == (_QWORD *)v5[9]
      && (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                (CompactOverlayManager *)((char *)this - 112),
                v25) >= 0 )
    {
      v21[0] = (char *)this - 112;
      v21[1] = &v25;
      v22 = 1;
      v12 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 112), v9, v10, v11);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          393LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v12);
        wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___(
          (__int64)v21,
          v14,
          v15,
          v16);
        wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v23);
        return v13;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v5 + 128LL))(*v5, v25);
      v13 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          394LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v18);
        CompactOverlayManager::ClearFullscreenListenerForMonitor(
          (CompactOverlayManager *)((char *)this - 112),
          v25,
          v19,
          v20);
        if ( v5 != (_QWORD *)-88LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
        }
        return v13;
      }
    }
    if ( v5 != (_QWORD *)-88LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
    }
  }
  return 0LL;
}
