/*
 * XREFs of IppCleanupNeighbor @ 0x1C008BF08
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030280 (Ipv4EnumerateAllPaths.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0077840 (IppSetNextHopInPathUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9A00 (IppNeighborSolicitationWorker.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 */

void __fastcall IppCleanupNeighbor(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[2];
  ExFreePoolWithTag(a1, 0);
  if ( v1 )
    IppDereferenceSubInterface(v1);
}
