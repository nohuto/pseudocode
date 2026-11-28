/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8
 * Callers:
 *     IppGetNeighborReachability @ 0x1C00020F8 (IppGetNeighborReachability.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     IppFindLocalAddress @ 0x1C00497F0 (IppFindLocalAddress.c)
 *     IpGetAllNeighborParameters @ 0x1C00499A0 (IpGetAllNeighborParameters.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppLookupPrefixPolicy @ 0x1C0079A24 (IppLookupPrefixPolicy.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x1C007C2E0 (UdpPortPoolReferenceFunction.c)
 *     IpEnumerateAllInterfaces @ 0x1C007C750 (IpEnumerateAllInterfaces.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007F2CC (IppFindSubInterfaceByLuid.c)
 *     IppFindInterfaceByLuid @ 0x1C007F378 (IppFindInterfaceByLuid.c)
 *     IppProcessSessionState @ 0x1C0081FA8 (IppProcessSessionState.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     UdpGetSockOptEndpoint @ 0x1C00874BC (UdpGetSockOptEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8 (IppNotifyInterfaceChangeToNlClients.c)
 *     TcpUpdateIsnGenerator @ 0x1C008EB10 (TcpUpdateIsnGenerator.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     TcpEnumerateListeners @ 0x1C0097B38 (TcpEnumerateListeners.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0098B30 (IppNotifyAddressChangeAtPassive.c)
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C00A1FC8 (RawCloseEndpoint.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AAE90 (IppGetAllLocalAddressParameters.c)
 *     IppFindInterfaceForThread @ 0x1C00AB55C (IppFindInterfaceForThread.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 *     IppGetNextInterface @ 0x1C00AC1F0 (IppGetNextInterface.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B5274 (IppGetAllUnicastAddressesOnHost.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B7EE4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B808C (EQoSPolicyFindExactMatch.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BD674 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     InetLookupPortEndpoint @ 0x1C013F7F4 (InetLookupPortEndpoint.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0174550 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C017556C (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0175738 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C017786C (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C017BA58 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C017BCA8 (EQoSpCreateQoSFlow.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C017F374 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C018A558 (IppGetInterfaceList.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018DD30 (IpNlpFilterIndicationBySessionInformation.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C0199C8C (IppDoesSessionStateIncludeGroupAndSource.c)
 *     IppForwardMulticastPackets @ 0x1C019B434 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01BF978 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BFD50 (FlpSplitNetBufferListChainByIsolationId.c)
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
