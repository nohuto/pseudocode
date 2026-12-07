/*
 * XREFs of PplpLazyInitializeLookasideList
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCopyPacket
 *     IppDispatchSendPacketHelper
 *     IppFreePacket
 *     IppPendPacket
 *     IppResolveNeighbor
 *     PplpRetrieveListIndex
 *     TcpBeginTcbSend
 *     TcpBuildMdlChain
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpDelayedDeliveryCompletionRoutine
 *     TcpEnqueueTcbSend
 *     TcpFlushTcbDelivery
 *     TcpRequestReceive
 *     TcpSatisfyReceiveRequests
 *     TcpSendTrackerAck
 *     TcpSendTrackerMarkTransmits
 *     TcpShutdownTcb
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReceive
 *     TcpTcbSendDatagramsComplete
 *     UdpCreateMessageIndication
 *     UdpDeliverDatagrams
 *     UdpTlProviderReleaseIndicationListCalloutRoutine
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleEndpointCreationHandler
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepProcessInformationCleanup
 *     WfpAlepTokenInformationCleanup
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreateProcessNotifyRoutine
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      PplpGenericAllocateFunction,
      PplpGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
