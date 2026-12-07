/*
 * XREFs of GetUserHandedness
 * Callers:
 *     ApiSetGetUserHandedness
 *     UnpackPenSettings
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*GetUserHandedness())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E2D0;
  if ( qword_1C028E2D0 )
  {
    return (__int64 (*)(void))qword_1C028E2D0();
  }
  return result;
}
