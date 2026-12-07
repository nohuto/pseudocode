/*
 * XREFs of CleanupIAMAccess
 * Callers:
 *     DestroyProcessInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*CleanupIAMAccess())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D5E8;
  if ( qword_1C028D5E8 )
  {
    return (__int64 (*)(void))qword_1C028D5E8();
  }
  return result;
}
