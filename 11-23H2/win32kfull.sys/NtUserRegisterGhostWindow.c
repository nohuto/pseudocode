/*
 * XREFs of NtUserRegisterGhostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 */

LOGICAL NtUserRegisterGhostWindow(HWND Ghost, HWND Hung)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(Hung) = xxxRegisterGhostWindow(Ghost, Hung);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return (unsigned int)Hung;
}
