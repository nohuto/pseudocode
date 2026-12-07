/*
 * XREFs of NtUserSetShellChangeNotifyHWND
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetShellChangeNotifyHWND@@YAHPEAUHWND__@@@Z
 */

LOGICAL NtUserSetShellChangeNotifyHWND(HWND hwnd)
{
  __int64 v1; // rdx
  HWND v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = hwnd;
  EnterSharedCrit(hwnd, v1);
  LODWORD(v2) = _SetShellChangeNotifyHWND(v2);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return (unsigned int)v2;
}
