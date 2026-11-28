/*
 * XREFs of UdpStopProviderModule @ 0x1C0158740
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C0140B00 (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
