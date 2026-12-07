/*
 * XREFs of IsxxxUserResetDisplayDeviceSupported
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsxxxUserResetDisplayDeviceSupported()
{
  if ( qword_1C028DA40 )
  {
    return qword_1C028DA40();
  }
  else
  {
    return 3221225659LL;
  }
}
