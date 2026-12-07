/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 *     ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z
 *     ?NotifyTrayOfCortanaVisibility@CortanaStoreAppExperienceManager@@AEAAJ_N@Z
 *     ?NotifyTrayOfVisibility@VoiceAssistantPositioner@@AEAAX_N@Z
 *     ?TryShowHideWindow@ApplicationFlyoutView@@AEAAXPEAUHWND__@@_N@Z
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

HWND __fastcall TaskbarHelpers::GetTrayWindowForMonitor(TaskbarHelpers *this, HMONITOR a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v3[1] = this;
  v3[0] = &v4;
  EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_e4007893a4612b6c480bf18e255795c5_>, (LPARAM)v3);
  return (HWND)v4;
}
