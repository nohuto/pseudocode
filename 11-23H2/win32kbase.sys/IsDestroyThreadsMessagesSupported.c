/*
 * XREFs of IsDestroyThreadsMessagesSupported
 * Callers:
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsDestroyThreadsMessagesSupported()
{
  if ( qword_1C028D4E8 )
  {
    return qword_1C028D4E8();
  }
  else
  {
    return 3221225659LL;
  }
}
