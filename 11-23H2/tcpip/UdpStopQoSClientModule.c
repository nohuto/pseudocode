/*
 * XREFs of UdpStopQoSClientModule @ 0x1C0159BF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01D4BD0 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
