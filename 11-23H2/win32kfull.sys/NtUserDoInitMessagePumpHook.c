/*
 * XREFs of NtUserDoInitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserDoInitMessagePumpHook(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9

  EnterCrit(0LL, 0LL);
  v0 = *(_QWORD *)(gptiCurrent + 456LL);
  ++*(_DWORD *)(v0 + 28);
  UserSessionSwitchLeaveCrit(gptiCurrent, v0, v1, v2);
  return 1;
}
