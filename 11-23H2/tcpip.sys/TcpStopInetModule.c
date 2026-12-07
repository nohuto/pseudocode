/*
 * XREFs of TcpStopInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteCompartmentSet
 *     InetDereferenceTransport
 *     PplDestroyLookasideList
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash((__int64)&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet((PRTL_DYNAMIC_HASH_TABLE *)TcpCompartmentSet);
  InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
  {
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  }
  if ( SendTrackerTransmitLookaside )
  {
    PplDestroyLookasideList((char *)SendTrackerTransmitLookaside, 'xTcT');
  }
  TcpStartedModules &= ~1uLL;
}
