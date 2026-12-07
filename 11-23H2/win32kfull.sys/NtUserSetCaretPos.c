/*
 * XREFs of NtUserSetCaretPos
 * Callers:
 *     <none>
 * Callees:
 *     zzzSetCaretPos
 */

LOGICAL NtUserSetCaretPos(LONG x, LONG y)
{
  LOGICAL v4; // ebx

  EnterCrit(0LL, 0LL);
  v4 = zzzSetCaretPos(x, y);
  UserSessionSwitchLeaveCrit();
  return v4;
}
