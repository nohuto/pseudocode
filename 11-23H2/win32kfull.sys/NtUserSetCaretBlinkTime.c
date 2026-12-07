/*
 * XREFs of NtUserSetCaretBlinkTime
 * Callers:
 *     <none>
 * Callees:
 *     _SetCaretBlinkTime
 */

LOGICAL NtUserSetCaretBlinkTime(ULONG Milliseconds)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  v2 = SetCaretBlinkTime(Milliseconds);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
