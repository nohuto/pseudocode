/*
 * XREFs of WPP_SF_l
 * Callers:
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z
 *     ?OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_l(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v5, 4LL, 0LL);
}
