/*
 * XREFs of UdpStopConfigModule @ 0x1C0156C70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0140A48 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
