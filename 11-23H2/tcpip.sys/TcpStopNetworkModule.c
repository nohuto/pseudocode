/*
 * XREFs of TcpStopNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue((__int64)&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
