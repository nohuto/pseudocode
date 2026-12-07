/*
 * XREFs of NtUserResetDblClk
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserResetDblClk(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9

  EnterCrit(0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 168LL) = 0;
  UserSessionSwitchLeaveCrit(gptiCurrent, v0, v1, v2);
  return 1;
}
