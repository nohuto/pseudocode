/*
 * XREFs of IsSpbCheckDceSupported
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsSpbCheckDceSupported()
{
  if ( qword_1C028DAE8 )
  {
    return qword_1C028DAE8();
  }
  else
  {
    return 3221225659LL;
  }
}
