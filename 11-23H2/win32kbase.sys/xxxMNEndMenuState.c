/*
 * XREFs of xxxMNEndMenuState
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*xxxMNEndMenuState())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D6A8;
  if ( qword_1C028D6A8 )
  {
    return (__int64 (*)(void))qword_1C028D6A8();
  }
  return result;
}
