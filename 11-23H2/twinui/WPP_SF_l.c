/*
 * XREFs of WPP_SF_l @ 0x18019BDBC
 * Callers:
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18011A222 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011A3B0 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 *     ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z @ 0x180198850 (-HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z.c)
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x18019889C (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z @ 0x180198BE0 (-OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180382AE0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x180385B80 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803F0D30 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1803F0FB8 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x180437AA0 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180437EC8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_l(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
