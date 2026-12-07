/*
 * XREFs of UdpStopQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
