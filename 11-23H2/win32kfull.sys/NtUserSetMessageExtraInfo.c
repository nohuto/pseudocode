/*
 * XREFs of NtUserSetMessageExtraInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPARAM NtUserSetMessageExtraInfo(LPARAM Param)
{
  __int64 v2; // r8
  LPARAM v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  v2 = *(_QWORD *)(gptiCurrent + 440LL);
  v3 = *(_QWORD *)(v2 + 408);
  *(_QWORD *)(v2 + 408) = Param;
  UserSessionSwitchLeaveCrit(v4, gptiCurrent, v2, v5);
  return v3;
}
