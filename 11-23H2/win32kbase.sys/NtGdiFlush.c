/*
 * XREFs of NtGdiFlush
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 NtGdiFlush()
{
  if ( qword_1C028CD48 && (int)qword_1C028CD48() >= 0 && qword_1C028CD50 )
  {
    qword_1C028CD50();
  }
  return 0LL;
}
