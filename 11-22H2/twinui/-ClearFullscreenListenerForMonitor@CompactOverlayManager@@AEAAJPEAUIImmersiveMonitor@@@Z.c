/*
 * XREFs of ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AA02C
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014FE0 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180101FD0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x1801A9B80 (wil--details--ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___--_ScopeExitFn__lambda_da2d.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x18004EB30 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x180102264 (-erase@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::ClearFullscreenListenerForMonitor(
        CompactOverlayManager *this,
        struct IUnknown *a2,
        char a3,
        __int64 a4)
{
  char *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rsi
  void **v7; // r14
  void **v8; // rdi
  void **i; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)this + 720;
  *(_QWORD *)v13 = (char *)this + 720;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (_RTL_CRITICAL_SECTION *)(v5 + 88);
  v14 = v5 + 88;
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 88));
  v7 = (void **)(v5 + 72);
  v8 = (void **)*((_QWORD *)v5 + 9);
  for ( i = (void **)*v8; i != v8 && !(unsigned int)SHIsSameObject(*((struct IUnknown **)i[2] + 4), a2); i = (void **)*i )
    ;
  if ( i != *v7 )
  {
    v10 = FullscreenEventListener::Unregister((FullscreenEventListener *)i[2]);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x272,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v10);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v13);
      return v11;
    }
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(v7, &v16, i);
  }
  if ( v6 )
    LeaveCriticalSection(v6);
  return 0LL;
}
