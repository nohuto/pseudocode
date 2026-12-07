/*
 * XREFs of PktMonClientUninitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void PktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C02228A0 + 1) = 0LL;
  if ( PktMon )
  {
    if ( NmrDeregisterClient(PktMon) == STATUS_PENDING )
    {
      NmrWaitForClientDeregisterComplete(PktMon);
    }
    PktMon = 0LL;
  }
  if ( RunRefCacheAware )
  {
    ExFreeCacheAwareRundownProtection(RunRefCacheAware);
    RunRefCacheAware = 0LL;
  }
}
