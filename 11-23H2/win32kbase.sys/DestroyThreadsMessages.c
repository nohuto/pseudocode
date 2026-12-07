/*
 * XREFs of DestroyThreadsMessages
 * Callers:
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*DestroyThreadsMessages())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D4F0;
  if ( qword_1C028D4F0 )
  {
    return (__int64 (*)(void))qword_1C028D4F0();
  }
  return result;
}
