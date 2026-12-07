/*
 * XREFs of UdpStopConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
