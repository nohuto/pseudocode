/*
 * XREFs of TcpStopNetworkModule @ 0x1C0153BB0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C0140ABC (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
