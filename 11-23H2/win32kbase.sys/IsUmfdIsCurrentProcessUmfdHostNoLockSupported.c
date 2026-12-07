/*
 * XREFs of IsUmfdIsCurrentProcessUmfdHostNoLockSupported
 * Callers:
 *     GdiProcessCallout
 *     GdiThreadCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsUmfdIsCurrentProcessUmfdHostNoLockSupported()
{
  if ( qword_1C028CA88 )
  {
    return qword_1C028CA88();
  }
  else
  {
    return 3221225659LL;
  }
}
