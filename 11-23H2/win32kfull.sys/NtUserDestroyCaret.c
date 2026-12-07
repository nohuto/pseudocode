/*
 * XREFs of NtUserDestroyCaret
 * Callers:
 *     <none>
 * Callees:
 *     zzzDestroyCaret
 */

LOGICAL NtUserDestroyCaret(void)
{
  LOGICAL v0; // ebx

  EnterCrit(0LL, 0LL);
  v0 = zzzDestroyCaret();
  UserSessionSwitchLeaveCrit();
  return v0;
}
