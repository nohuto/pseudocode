/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x1800356F4 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B6C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092474 (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180101FD0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AA02C (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1801AAC50 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uh_ea_1801AAC50.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(_DWORD *a1, struct IImmersiveMonitor *a2, int a3)
{
  char v3; // di
  struct IImmersiveMonitor *v4; // r15
  _QWORD *v6; // r12
  int updated; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, _QWORD, GUID *, GUID *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // [rsp+20h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v21; // [rsp+90h] [rbp+40h] BYREF
  int v22; // [rsp+A0h] [rbp+50h]
  __int64 v23; // [rsp+A8h] [rbp+58h] BYREF

  v22 = a3;
  v3 = a3;
  v4 = a2;
  if ( !a1[50] )
    return 0LL;
  v6 = a1 + 152;
  v19[0] = a1 + 152;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    a2);
  v19[1] = v6 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 11));
  if ( (v3 & 0x20) == 0
    || (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v4 + 48LL))(v4, &v21) < 0 )
  {
    goto LABEL_3;
  }
  if ( v21 )
  {
    updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, v4);
    v8 = updated;
    if ( updated < 0 )
    {
      v11 = 415LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)updated,
        (int)v16);
      goto LABEL_27;
    }
    goto LABEL_3;
  }
  v18 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
    v6 + 1,
    &v18);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)(a1 - 28));
  v8 = updated;
  if ( updated < 0 )
  {
    v11 = 424LL;
    goto LABEL_26;
  }
  updated = CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)(a1 - 28), v4);
  v8 = updated;
  if ( updated < 0 )
  {
    v11 = 427LL;
    goto LABEL_26;
  }
  v23 = 0LL;
  v17 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(a1 + 14, &v17) >= 0 )
  {
    v12 = v17;
    v13 = *(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v17 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
    v16 = &v23;
    v13(v12, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    v3 = v22;
  }
  v14 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 28));
  v8 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, __int64))(*(_QWORD *)*v6 + 120LL))(
            *v6,
            v4,
            v23);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 439LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
LABEL_3:
    if ( (v3 & 0x10) != 0 )
    {
      updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 28));
      v8 = updated;
      if ( updated < 0 )
      {
        v11 = 446LL;
        goto LABEL_26;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 184LL))(*v6);
      v8 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BF,
          (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v9,
          (int)v16);
        if ( v6 != (_QWORD *)-88LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 11));
        return v8;
      }
    }
    if ( v6 != (_QWORD *)-88LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 11));
    return 0LL;
  }
  v15 = 438LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v14,
    (int)v16);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
LABEL_27:
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(v19);
  return v8;
}
