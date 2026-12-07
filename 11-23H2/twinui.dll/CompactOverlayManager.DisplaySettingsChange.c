/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, __int64 a3, int *a4)
{
  char v4; // di
  _QWORD *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int updated; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  __int64 v24; // rbx
  void (__fastcall *v25)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v29; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v30[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v32; // [rsp+90h] [rbp+40h] BYREF
  int v33; // [rsp+A0h] [rbp+50h]
  __int64 v34; // [rsp+A8h] [rbp+58h] BYREF

  v33 = a3;
  v4 = a3;
  if ( !*(_DWORD *)(a1 + 200) )
  {
    return 0LL;
  }
  v7 = (_QWORD *)(a1 + 608);
  v30[0] = a1 + 608;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v30[1] = v7 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 11));
  if ( (v4 & 0x20) == 0 || ((int (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v32) < 0 )
  {
    goto LABEL_3;
  }
  if ( v32 )
  {
    updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, a2, v9, v10);
    v12 = updated;
    if ( updated < 0 )
    {
      v15 = 415LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_27;
    }
    goto LABEL_3;
  }
  v29 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
    v7 + 1,
    (__int64 *)&v29);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v29);
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)(a1 - 112), v16, v17, v18);
  v12 = updated;
  if ( updated < 0 )
  {
    v15 = 424LL;
    goto LABEL_26;
  }
  updated = CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)(a1 - 112), a2, v19, v20);
  v12 = updated;
  if ( updated < 0 )
  {
    v15 = 427LL;
    goto LABEL_26;
  }
  v34 = 0LL;
  v28 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 56),
              &v28) >= 0 )
  {
    v24 = v28;
    v25 = *(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v28 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
    v25(v24, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v34);
    v4 = v33;
  }
  v26 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112), v21, v22, v23);
  v12 = v26;
  if ( v26 >= 0 )
  {
    v26 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64))(*(_QWORD *)*v7 + 120LL))(*v7, a2, v34);
    v12 = v26;
    if ( v26 < 0 )
    {
      v27 = 439LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
LABEL_3:
    if ( (v4 & 0x10) != 0 )
    {
      updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112), v8, v9, v10);
      v12 = updated;
      if ( updated < 0 )
      {
        v15 = 446LL;
        goto LABEL_26;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 184LL))(*v7);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          447LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v13);
        if ( v7 != (_QWORD *)-88LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 11));
        }
        return v12;
      }
    }
    if ( v7 != (_QWORD *)-88LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 11));
    }
    return 0LL;
  }
  v27 = 438LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v26);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
LABEL_27:
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v30);
  return v12;
}
