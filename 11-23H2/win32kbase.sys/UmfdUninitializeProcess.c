/*
 * XREFs of UmfdUninitializeProcess
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*UmfdUninitializeProcess())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CAA0;
  if ( qword_1C028CAA0 )
  {
    return (__int64 (*)(void))qword_1C028CAA0();
  }
  return result;
}
