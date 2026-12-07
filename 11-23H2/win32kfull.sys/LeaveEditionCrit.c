/*
 * XREFs of LeaveEditionCrit
 * Callers:
 *     ?HapticsDeviceNotify@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAX@Z
 *     NtUserBuildHwndList
 *     NtUserGetPointerDeviceProperties
 *     NtUserRegisterForCustomDockTargets
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserUnhookWindowsHookEx
 * Callees:
 *     <none>
 */

__int64 __fastcall LeaveEditionCrit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return UserSessionSwitchLeaveCrit(a1, a2, a3, a4);
}
