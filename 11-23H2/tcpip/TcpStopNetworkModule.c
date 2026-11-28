/*
 * XREFs of TcpStopNetworkModule @ 0x1C0154330
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01415DC (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
