/*
 * XREFs of NtUserRemoveQueueCompletion
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoveQueueCompletion
 */

LOGICAL NtUserRemoveQueueCompletion(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  EnterCrit(0LL, 0LL);
  v0 = xxxRemoveQueueCompletion();
  UserSessionSwitchLeaveCrit(v2, v1, v3, v4);
  return v0;
}
