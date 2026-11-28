/*
 * XREFs of IpngpDereferenceDriver @ 0x1C017CD30
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C017CDF0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C017D0B0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C017D1E0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0197AD0 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0198770 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01AD8D0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
