/*
 * XREFs of GreIsCurrentProcessSystemCritical
 * Callers:
 *     GdiProcessCallout
 *     W32CalloutDispatch
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*GreIsCurrentProcessSystemCritical())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CE60;
  if ( qword_1C028CE60 )
  {
    return (__int64 (*)(void))qword_1C028CE60();
  }
  return result;
}
