/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z
 */

__int64 __fastcall CLockScreenApplicationManager::ShowSelectionFlyout(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4)
{
  return CLockScreenApplicationManager::ShowSelectionFlyout(
           (struct ILockScreenApplicationManager *)(a1 - 64),
           a2,
           a3,
           a4);
}
