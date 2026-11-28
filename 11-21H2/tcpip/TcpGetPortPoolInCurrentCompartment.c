/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C01309A0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
