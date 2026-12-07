/*
 * XREFs of NtUserEnableMouseInPointerForThread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserEnableMouseInPointerForThread(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9

  EnterCrit(0LL, 0LL);
  *(_DWORD *)(gptiCurrent + 1280LL) |= 0x2000000u;
  UserSessionSwitchLeaveCrit(gptiCurrent, v0, v1, v2);
  return 1;
}
