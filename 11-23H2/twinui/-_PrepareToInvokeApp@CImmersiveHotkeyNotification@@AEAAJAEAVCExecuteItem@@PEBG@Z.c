/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026A62C
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180261F40 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262420 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262530 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262624 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026983C (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1802608CC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x1802617CC (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18035C1F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1803F7D20 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        void **a2,
        const WCHAR *a3)
{
  HRESULT v5; // ebx
  IShellItem *v6; // rdi
  HRESULT v7; // eax
  int v8; // eax
  int MonitorForHotkeyNotification; // eax
  IShellItem *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveMonitor *v13; // [rsp+38h] [rbp-18h] BYREF
  IShellItem *psi; // [rsp+40h] [rbp-10h] BYREF
  HMONITOR v15; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+88h] [rbp+38h] BYREF

  psi = 0LL;
  v5 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psi);
  if ( v5 < 0 )
    goto LABEL_9;
  v6 = psi;
  SafeRelease<IShellItemArray>(a2 + 21);
  v7 = SHCreateShellItemArrayFromShellItem(v6, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2 + 21);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&psi);
    return (unsigned int)v5;
  }
  *((_DWORD *)a2 + 1) |= 0x400u;
  v12 = 0LL;
  v17 = 2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v12, &v17);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x331,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    goto LABEL_9;
  }
  *(_DWORD *)(v12 + 160) = 1;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(this, &v13, 0LL);
  v5 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x335,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)MonitorForHotkeyNotification);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
    goto LABEL_8;
  }
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v13 + 40LL))(v13, &v15) >= 0 )
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)a2, v15);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v11 = psi;
  if ( psi )
  {
    psi = 0LL;
    ((void (__fastcall *)(IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return 0LL;
}
