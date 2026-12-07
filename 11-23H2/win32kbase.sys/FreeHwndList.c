/*
 * XREFs of FreeHwndList
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*FreeHwndList())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D768;
  if ( qword_1C028D768 )
  {
    return (__int64 (*)(void))qword_1C028D768();
  }
  return result;
}
