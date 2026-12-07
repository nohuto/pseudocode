/*
 * XREFs of SysEntryGetW32pServiceLimitFilter
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*SysEntryGetW32pServiceLimitFilter())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CF68;
  if ( qword_1C028CF68 )
  {
    return (__int64 (*)(void))qword_1C028CF68();
  }
  return result;
}
