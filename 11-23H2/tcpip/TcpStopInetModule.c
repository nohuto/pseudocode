/*
 * XREFs of TcpStopInetModule @ 0x1C0145920
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01D3E44 (InetDeleteCompartmentSet.c)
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
