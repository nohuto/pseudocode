/*
 * XREFs of TcpStopTcbModule @ 0x1C014B850
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C014BCC8 (TcpUninitializeFastopenKeyGeneration.c)
 */

void TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  TcpUninitializeFastopenKeyGeneration();
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C0224068, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0224050, 0x6F486354u);
  TcpStartedModules &= ~4uLL;
}
