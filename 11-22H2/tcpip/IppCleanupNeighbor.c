/*
 * XREFs of IppCleanupNeighbor @ 0x1C008B788
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030240 (Ipv4EnumerateAllPaths.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0076E9C (IppSetNextHopInPathUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9180 (IppNeighborSolicitationWorker.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B1AF4 (TcpGetTcbConnectionObject.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B39B4 (IppEvaluateSortInformationEx.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 */

void __fastcall IppCleanupNeighbor(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[2];
  ExFreePoolWithTag(a1, 0);
  if ( v1 )
    IppDereferenceSubInterface(v1);
}
