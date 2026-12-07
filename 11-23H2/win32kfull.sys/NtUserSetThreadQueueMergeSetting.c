/*
 * XREFs of NtUserSetThreadQueueMergeSetting
 * Callers:
 *     <none>
 * Callees:
 *     _SetThreadQueueMergeSetting
 */

LOGICAL NtUserSetThreadQueueMergeSetting(ULONG ThreadId, ULONG Flags)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterCrit(0LL, 0LL);
  v4 = SetThreadQueueMergeSetting(ThreadId, Flags);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
