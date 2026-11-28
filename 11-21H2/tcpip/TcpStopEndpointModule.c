/*
 * XREFs of TcpStopEndpointModule @ 0x1C0142D90
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01425B4 (TcpDestroyEndpointSoSecurityDescriptor.c)
 */

void TcpStopEndpointModule()
{
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  PplDestroyLookasideList((char *)TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
}
