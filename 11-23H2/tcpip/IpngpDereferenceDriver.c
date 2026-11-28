/*
 * XREFs of IpngpDereferenceDriver @ 0x1C017D9F0
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C017DAB0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C017DD70 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C017DEA0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0198830 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C01994D0 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01AE780 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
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
