/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x1800356F4
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014FE0 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z @ 0x1800356C0 (-OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z.c)
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x1801AA5A0 (-SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B6C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this, __int64 a2)
{
  _QWORD *v3; // r14
  unsigned __int8 v4; // di
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 720);
  v9[0] = (char *)this + 720;
  v4 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    a2);
  v9[1] = v3 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 11));
  if ( !*((_BYTE *)this + 712) )
    v4 = v3[2] != 0LL;
  if ( *((_BYTE *)this + 713) == v4 )
    goto LABEL_6;
  *((_BYTE *)this + 713) = v4;
  v5 = CompactOverlayManager::EnsurePositioner(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 601LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v5,
      v9[0]);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(v9);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 168LL))(*v3, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 602LL;
    goto LABEL_11;
  }
LABEL_6:
  if ( v3 != (_QWORD *)-88LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 11));
  return 0LL;
}
