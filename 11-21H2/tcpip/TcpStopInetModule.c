/*
 * XREFs of TcpStopInetModule @ 0x1C0133550
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01CA6E4 (InetDeleteCompartmentSet.c)
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  if ( SendTrackerTransmitLookaside )
    PplDestroyLookasideList((char *)SendTrackerTransmitLookaside, 0x78546354u);
  TcpStartedModules &= ~1uLL;
}
