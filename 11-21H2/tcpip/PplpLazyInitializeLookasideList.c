/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C001CBF0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     TcpRequestReceive @ 0x1C001D1A0 (TcpRequestReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x1C001E850 (TcpSatisfyReceiveRequests.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpSendTrackerAck @ 0x1C0025540 (TcpSendTrackerAck.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppPendPacket @ 0x1C003F6A0 (IppPendPacket.c)
 *     TcpFlushTcbDelivery @ 0x1C0043CA4 (TcpFlushTcbDelivery.c)
 *     TcpBuildMdlChain @ 0x1C0044AE8 (TcpBuildMdlChain.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C005E9D0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     TcpSendTrackerFreeTransmit @ 0x1C0065EB8 (TcpSendTrackerFreeTransmit.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007B8A0 (TcpTcbSendDatagramsComplete.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0085640 (WfpAlepProcessInformationCleanup.c)
 *     IppCopyPacket @ 0x1C0085ACC (IppCopyPacket.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     TcpDestroyMdlChain @ 0x1C008A5DC (TcpDestroyMdlChain.c)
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
