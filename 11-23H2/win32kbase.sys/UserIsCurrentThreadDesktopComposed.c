/*
 * XREFs of UserIsCurrentThreadDesktopComposed
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*UserIsCurrentThreadDesktopComposed())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E108;
  if ( qword_1C028E108 )
  {
    return (__int64 (*)(void))qword_1C028E108();
  }
  return result;
}
