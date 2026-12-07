/*
 * XREFs of IppCleanupNeighbor
 * Callers:
 *     IppDereferenceNeighbor
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAtDpc
 *     IppFindOrCreatePath
 *     IppFreePacket
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInitializeNeighbor
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppProcessPhysicalInterfaceRequest
 *     IppSetNextHopInPathUnderLock
 *     IppValidateSetAllRouteParameters
 *     Ipv4EnumerateAllPaths
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpGetTcbConnectionObject
 *     TcpNotifyTcbDelay
 *     TcpPtoTimeout
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     TcpUpdatePathInfoTcb
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeConnect
 * Callees:
 *     IppDereferenceSubInterface
 */

void __fastcall IppCleanupNeighbor(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[2];
  ExFreePoolWithTag(a1, 0);
  if ( v1 )
  {
    IppDereferenceSubInterface(v1);
  }
}
