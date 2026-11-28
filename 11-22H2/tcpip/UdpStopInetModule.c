/*
 * XREFs of UdpStopInetModule @ 0x1C0156D40
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01D2DF4 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport(&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
