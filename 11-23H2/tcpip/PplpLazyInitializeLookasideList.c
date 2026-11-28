/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C005562C
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00058D0 (TcpSatisfyReceiveRequests.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpSendTrackerAck @ 0x1C000E820 (TcpSendTrackerAck.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0025C30 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0029770 (WfpAlepTokenInformationCleanup.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     IppAllocatePathUnderLock @ 0x1C002B974 (IppAllocatePathUnderLock.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C97C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF48 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpRequestReceive @ 0x1C0031E70 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppPendPacket @ 0x1C0048BC0 (IppPendPacket.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0056780 (WfpCreateProcessNotifyRoutine.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndication @ 0x1C0061CC0 (UdpCreateMessageIndication.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007A380 (TcpTcbSendDatagramsComplete.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081600 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C00827D0 (TcpDelayedDeliveryCompletionRoutine.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083480 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0083720 (WfpAlepProcessInformationCleanup.c)
 *     IppCopyPacket @ 0x1C0083ABC (IppCopyPacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x1C00B3AA0 (UdpTlProviderReleaseIndicationListCalloutRoutine.c)
 *     TcpBuildMdlChain @ 0x1C00B869C (TcpBuildMdlChain.c)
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
