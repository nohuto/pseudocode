/*
 * XREFs of TcpStopProviderModule @ 0x1C014C640
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C0140B00 (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
