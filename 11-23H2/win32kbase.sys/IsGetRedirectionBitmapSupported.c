/*
 * XREFs of IsGetRedirectionBitmapSupported
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetRedirectionBitmapSupported()
{
  if ( qword_1C028DA98 )
  {
    return qword_1C028DA98();
  }
  else
  {
    return 3221225659LL;
  }
}
