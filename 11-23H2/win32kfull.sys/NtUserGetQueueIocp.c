/*
 * XREFs of NtUserGetQueueIocp
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG_PTR NtUserGetQueueIocp(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  ULONG_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterSharedCrit(v1, v0);
  v2 = *((_QWORD *)PtiCurrentShared() + 185);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
