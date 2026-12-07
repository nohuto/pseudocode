/*
 * XREFs of UdpStopProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
