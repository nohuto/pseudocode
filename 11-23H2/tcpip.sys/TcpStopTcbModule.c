/*
 * XREFs of TcpStopTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 *     TcpUninitializeFastopenKeyGeneration
 */

void TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  TcpUninitializeFastopenKeyGeneration();
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C0224068, 'oHcT');
  ExFreePoolWithTag(qword_1C0224050, 'oHcT');
  TcpStartedModules &= ~4uLL;
}
