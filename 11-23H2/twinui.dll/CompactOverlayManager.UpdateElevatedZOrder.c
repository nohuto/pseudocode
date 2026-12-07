/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(
        CompactOverlayManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v5; // r14
  unsigned __int8 v6; // di
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (_QWORD *)((char *)this + 720);
  v14[0] = (char *)this + 720;
  v6 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v14[1] = v5 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
  if ( !*((_BYTE *)this + 712) )
  {
    v6 = v5[2] != 0LL;
  }
  if ( *((_BYTE *)this + 713) == v6 )
  {
    goto LABEL_6;
  }
  *((_BYTE *)this + 713) = v6;
  v10 = CompactOverlayManager::EnsurePositioner(this, v7, v8, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 601LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v10);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v14);
    return v11;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 168LL))(*v5, v6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 602LL;
    goto LABEL_11;
  }
LABEL_6:
  if ( v5 != (_QWORD *)-88LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 11));
  }
  return 0LL;
}
