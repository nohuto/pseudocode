/*
 * XREFs of TcpGetPortPoolInCurrentCompartment
 * Callers:
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateListeners
 * Callees:
 *     GetCurrentThreadCompartmentId
 *     InetGetCompartmentContext
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
