/*
 * XREFs of UdpStopConfigModule @ 0x1C0144620
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C012D108 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
