/*
 * XREFs of TcpStopListenerModule @ 0x1C014CA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopListenerModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpCloseListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  result = NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}
