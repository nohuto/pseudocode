/*
 * XREFs of UdpStopConfigModule @ 0x1C01573F0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0141568 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
