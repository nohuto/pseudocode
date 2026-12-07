/*
 * XREFs of ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 *     ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeCloseCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@K@Z
 *     ?InvokeExitFullScreen@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeFullScreen@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ
 *     ?QueryService@CLayoutManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 *     CShellChromeControls::_RunAsyncTask__lambda_32b8c22c04510836ccf9f0b9d5a1254c___
 *     CShellChromeControls::_RunAsyncTask__lambda_6f988fec412c42aacc1824a0c1456e22___
 *     CShellChromeControls::_RunAsyncTask__lambda_8a23228f41fc238020c28628cc47dc51___
 *     CShellChromeControls::_RunAsyncTask__lambda_b4408a38a4e0970ea02cd41acaea5a49___
 *     CShellChromeControls::_RunAsyncTask__lambda_b9e79ba7d3253a687f343eca42f11788___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CWRLObjectWithGITSite::SiteUnk(__int64 a1, __int64 *a2)
{
  void (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx

  *a2 = 0LL;
  v4 = *(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  v4(a1, &GUID_00000000_0000_0000_c000_000000000046, a2);
  return a2;
}
