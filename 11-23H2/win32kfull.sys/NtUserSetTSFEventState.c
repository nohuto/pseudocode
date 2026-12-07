/*
 * XREFs of NtUserSetTSFEventState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserSetTSFEventState(ULONG StateFlags)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  EnterCrit(0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 24LL) = StateFlags;
  UserSessionSwitchLeaveCrit(v2, gptiCurrent, v3, v4);
  return 1;
}
