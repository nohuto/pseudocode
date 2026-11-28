/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C00CD370
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
