/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C00DCEA0
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0097A40 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
