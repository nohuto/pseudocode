/*
 * XREFs of CacheRotationInfo
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*CacheRotationInfo())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DCA0;
  if ( qword_1C028DCA0 )
  {
    return (__int64 (*)(void))qword_1C028DCA0();
  }
  return result;
}
