/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C00DDBE0
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C0156F10 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00981C0 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
