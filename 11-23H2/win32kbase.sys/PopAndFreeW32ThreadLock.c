/*
 * XREFs of PopAndFreeW32ThreadLock
 * Callers:
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*PopAndFreeW32ThreadLock())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D548;
  if ( qword_1C028D548 )
  {
    return (__int64 (*)(void))qword_1C028D548();
  }
  return result;
}
