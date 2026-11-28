/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8
 * Callers:
 *     IppGetNeighborReachability @ 0x1C00020F8 (IppGetNeighborReachability.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048844 (WfpGetProfileIdFromPacketInbound.c)
 *     IppFindLocalAddress @ 0x1C0049060 (IppFindLocalAddress.c)
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C004957C (IppFindBestSourceAddressOnHost.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 *     IppLookupPrefixPolicy @ 0x1C0079084 (IppLookupPrefixPolicy.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00791E4 (IppFindBestSourceAddressOnInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x1C007B940 (UdpPortPoolReferenceFunction.c)
 *     IpEnumerateAllInterfaces @ 0x1C007BDB0 (IpEnumerateAllInterfaces.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007E92C (IppFindSubInterfaceByLuid.c)
 *     IppFindInterfaceByLuid @ 0x1C007E9D8 (IppFindInterfaceByLuid.c)
 *     IppProcessSessionState @ 0x1C0081608 (IppProcessSessionState.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     UdpGetSockOptEndpoint @ 0x1C0086B1C (UdpGetSockOptEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008D938 (IppNotifyInterfaceChangeToNlClients.c)
 *     TcpUpdateIsnGenerator @ 0x1C008E390 (TcpUpdateIsnGenerator.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00983B0 (IppNotifyAddressChangeAtPassive.c)
 *     RawDeliverDatagrams @ 0x1C009D2BC (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C00A1848 (RawCloseEndpoint.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB120 (IppFindNextHopForOnLinkDest.c)
 *     IppGetNextInterface @ 0x1C00AB970 (IppGetNextInterface.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B4944 (IppGetAllUnicastAddressesOnHost.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B75B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B775C (EQoSPolicyFindExactMatch.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B78B4 (EQoSGetQoSProfileFlowHandle.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BCD44 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     InetLookupPortEndpoint @ 0x1C013ECD4 (InetLookupPortEndpoint.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C01738E0 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01748CC (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0174A98 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0176BAC (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C017AD98 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C017AFE8 (EQoSpCreateQoSFlow.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C017E634 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C01897F8 (IppGetInterfaceList.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018CFD0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C0198F2C (IppDoesSessionStateIncludeGroupAndSource.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AEADC (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01BEAC8 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BEEA0 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
