/*
 * XREFs of IsGreHintDCWndSupported
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGreHintDCWndSupported()
{
  if ( qword_1C028CEB8 )
  {
    return qword_1C028CEB8();
  }
  else
  {
    return 3221225659LL;
  }
}
