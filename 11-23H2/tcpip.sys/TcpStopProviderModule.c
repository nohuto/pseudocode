/*
 * XREFs of TcpStopProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
