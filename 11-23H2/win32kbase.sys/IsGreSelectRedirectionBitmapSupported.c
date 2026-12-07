/*
 * XREFs of IsGreSelectRedirectionBitmapSupported
 * Callers:
 *     _GetDCEx
 *     DestroyCacheDC
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGreSelectRedirectionBitmapSupported()
{
  if ( qword_1C028CE98 )
  {
    return qword_1C028CE98();
  }
  else
  {
    return 3221225659LL;
  }
}
