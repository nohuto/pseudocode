/*
 * XREFs of FreeMessageList
 * Callers:
 *     xxxDestroyThreadInfo
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*FreeMessageList())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D5B8;
  if ( qword_1C028D5B8 )
  {
    return (__int64 (*)(void))qword_1C028D5B8();
  }
  return result;
}
