/*
 * XREFs of IsxxxSetInformationThreadSupported
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsxxxSetInformationThreadSupported()
{
  if ( qword_1C028DA10 )
  {
    return qword_1C028DA10();
  }
  else
  {
    return 3221225659LL;
  }
}
