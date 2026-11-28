/*
 * XREFs of TcpStopTcbModule @ 0x1C014AD30
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C014B1A8 (TcpUninitializeFastopenKeyGeneration.c)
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
  ExFreePoolWithTag(qword_1C0223068, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0223050, 0x6F486354u);
  TcpStartedModules &= ~4uLL;
}
