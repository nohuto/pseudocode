/*
 * XREFs of TcpStopEndpointModule @ 0x1C0150570
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C014FD94 (TcpDestroyEndpointSoSecurityDescriptor.c)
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
