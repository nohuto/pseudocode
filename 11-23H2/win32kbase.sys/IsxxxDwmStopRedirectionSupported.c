/*
 * XREFs of IsxxxDwmStopRedirectionSupported
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     VideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsxxxDwmStopRedirectionSupported()
{
  if ( qword_1C028E180 )
  {
    return qword_1C028E180();
  }
  else
  {
    return 3221225659LL;
  }
}
