/*
 * XREFs of _anonymous_namespace_::GetFocusedWindow
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

HWND anonymous_namespace_::GetFocusedWindow()
{
  HWND result; // rax
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&pgui, 0, sizeof(pgui));
  pgui.cbSize = 72;
  GetGUIThreadInfo(0, &pgui);
  result = pgui.hwndFocus;
  if ( !pgui.hwndFocus )
  {
    return GetForegroundWindow();
  }
  return result;
}
