/*
 * XREFs of TcpStopTcbModule @ 0x1C0138D10
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C013ABAC (TcpUninitializeFastopenKeyGeneration.c)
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
  ExFreePoolWithTag(qword_1C0219AC0, 0);
  ExFreePoolWithTag(qword_1C0219FC0, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0219FA8, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0219F90, 0x6F486354u);
  TcpStartedModules &= ~4uLL;
}
