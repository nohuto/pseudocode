/*
 * XREFs of PsGetThreadServerSilo
 * Callers:
 *     EtwpTraceIo
 *     EtwpTraceIoInit
 *     EtwpTraceRedirectedIo
 *     EtwTracePageFault
 *     IopGetThreadActiveConsoleId
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 * Callees:
 *     PsGetEffectiveServerSilo
 */

PESILO PsGetThreadServerSilo(PETHREAD Thread)
{
  if ( Thread[1].WaitBlock[3].WaitListEntry.Blink == (struct _LIST_ENTRY *)-3LL )
  {
    return *(PESILO *)&Thread->Process[2].Header.Lock;
  }
  else
  {
    return PsGetEffectiveServerSilo((PESILO)Thread[1].WaitBlock[3].WaitListEntry.Blink);
  }
}
