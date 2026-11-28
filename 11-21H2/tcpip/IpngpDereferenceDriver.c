/*
 * XREFs of IpngpDereferenceDriver @ 0x1C016F580
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C016F640 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C016F900 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C016FA30 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C018A750 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C018B400 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C019F470 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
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
