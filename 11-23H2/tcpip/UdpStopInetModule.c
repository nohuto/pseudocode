/*
 * XREFs of UdpStopInetModule @ 0x1C0157900
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01D3E44 (InetDeleteCompartmentSet.c)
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
