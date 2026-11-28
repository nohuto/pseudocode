/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C0097990
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0141D5C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0097A40 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
