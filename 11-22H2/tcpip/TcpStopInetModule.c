/*
 * XREFs of TcpStopInetModule @ 0x1C0144E00
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01D2DF4 (InetDeleteCompartmentSet.c)
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport(&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  if ( SendTrackerTransmitLookaside )
    PplDestroyLookasideList((char *)SendTrackerTransmitLookaside, 0x78546354u);
  TcpStartedModules &= ~1uLL;
}
