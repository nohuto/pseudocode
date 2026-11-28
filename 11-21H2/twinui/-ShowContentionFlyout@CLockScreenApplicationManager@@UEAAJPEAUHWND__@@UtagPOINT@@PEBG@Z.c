/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x18029FF00
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1800CE030 (-ShowContentionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A015C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 */

__int64 __fastcall CLockScreenApplicationManager::ShowContentionFlyout(
        CLockScreenApplicationManager *this,
        HWND a2,
        struct tagPOINT a3,
        const unsigned __int16 *a4)
{
  struct tagPOINT v5[3]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0;
  v5[0] = a3;
  v5[1] = a3;
  return CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(this, a2, v5, &v6, a4, 2, -1);
}
