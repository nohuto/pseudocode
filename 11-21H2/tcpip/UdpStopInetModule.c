/*
 * XREFs of UdpStopInetModule @ 0x1C01446F0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01CA6E4 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
