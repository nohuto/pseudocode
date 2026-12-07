/*
 * XREFs of UdpStopInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteCompartmentSet
 *     InetDereferenceTransport
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet((PRTL_DYNAMIC_HASH_TABLE *)UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
