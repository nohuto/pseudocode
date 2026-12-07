/*
 * XREFs of HvlUpdatePerformanceStateCountersForLp
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 */

__int64 HvlUpdatePerformanceStateCountersForLp()
{
  unsigned __int16 v0; // ax

  v0 = HvcallInitiateHypercall(65774);
  if ( v0 )
  {
    return HvlpHvToNtStatus(v0);
  }
  else
  {
    return 0LL;
  }
}
