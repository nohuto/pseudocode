/*
 * XREFs of FreeTimer
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*FreeTimer())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D058;
  if ( qword_1C028D058 )
  {
    return (__int64 (*)(void))qword_1C028D058();
  }
  return result;
}
