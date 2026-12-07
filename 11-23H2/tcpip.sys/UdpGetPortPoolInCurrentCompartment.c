/*
 * XREFs of UdpGetPortPoolInCurrentCompartment
 * Callers:
 *     UdpEnumerateEndpoints
 * Callees:
 *     GetCurrentThreadCompartmentId
 *     InetGetCompartmentContext
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
