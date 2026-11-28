/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x180039020 (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18005D554 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x1800A54B4 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800A570C (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180189714 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180189880 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  int updated; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, _QWORD, GUID *, GUID *); // rdi
  int v12; // eax
  __int64 *v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  struct IImmersiveMonitor *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  if ( !*(_DWORD *)(a1 + 208) )
    return 0LL;
  if ( (a3 & 0x20) == 0
    || (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v17) < 0 )
  {
    goto LABEL_3;
  }
  if ( !v17 )
  {
    v15 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      a1 + 616,
      &v15);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
    updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)(a1 - 112));
    if ( updated < 0 )
    {
      v8 = 411LL;
      goto LABEL_12;
    }
    updated = CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)(a1 - 112), a2);
    if ( updated < 0 )
    {
      v8 = 414LL;
      goto LABEL_12;
    }
    v18 = 0LL;
    v14 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(a1 + 56, &v14) >= 0 )
    {
      v10 = v14;
      v11 = *(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v14 + 72LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
      v13 = &v18;
      v11(v10, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    }
    v12 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112));
    updated = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
              *(_QWORD *)(a1 + 64),
              a2,
              v18);
      updated = v12;
      if ( v12 >= 0 )
      {
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
        goto LABEL_3;
      }
      v9 = 426LL;
    }
    else
    {
      v9 = 425LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v12,
      (int)v13);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
    return (unsigned int)updated;
  }
  updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, a2);
  if ( updated >= 0 )
  {
LABEL_3:
    if ( (a3 & 0x10) != 0 )
    {
      updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112));
      if ( updated < 0 )
      {
        v8 = 433LL;
        goto LABEL_12;
      }
      updated = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 184LL))(*(_QWORD *)(a1 + 64));
      if ( updated < 0 )
      {
        v8 = 434LL;
        goto LABEL_12;
      }
    }
    return 0LL;
  }
  v8 = 402LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated,
    (int)v13);
  return (unsigned int)updated;
}
