/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0054E9C
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00058D0 (TcpSatisfyReceiveRequests.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpSendTrackerAck @ 0x1C000E820 (TcpSendTrackerAck.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0029730 (WfpAlepTokenInformationCleanup.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002ABDC (TcpSendTrackerMarkTransmits.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppAllocatePathUnderLock @ 0x1C002B934 (IppAllocatePathUnderLock.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpRequestReceive @ 0x1C0031E30 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppPendPacket @ 0x1C0048430 (IppPendPacket.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0055FF0 (WfpCreateProcessNotifyRoutine.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndication @ 0x1C0061540 (UdpCreateMessageIndication.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C00799E0 (TcpTcbSendDatagramsComplete.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C0081E30 (TcpDelayedDeliveryCompletionRoutine.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0082D80 (WfpAlepProcessInformationCleanup.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x1C00B3170 (UdpTlProviderReleaseIndicationListCalloutRoutine.c)
 *     TcpBuildMdlChain @ 0x1C00B7D6C (TcpBuildMdlChain.c)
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
