/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C0098110
 * Callers:
 *     TcpEnumerateListeners @ 0x1C0097B38 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C014287C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00981C0 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
