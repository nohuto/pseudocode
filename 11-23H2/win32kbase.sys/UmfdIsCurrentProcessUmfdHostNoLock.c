/*
 * XREFs of UmfdIsCurrentProcessUmfdHostNoLock
 * Callers:
 *     GdiProcessCallout
 *     GdiThreadCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*UmfdIsCurrentProcessUmfdHostNoLock())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CA90;
  if ( qword_1C028CA90 )
  {
    return (__int64 (*)(void))qword_1C028CA90();
  }
  return result;
}
