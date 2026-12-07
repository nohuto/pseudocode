/*
 * XREFs of RtlAcquireReadLockAtDpcLevel
 * Callers:
 *     EQoSCompareNetPolicyPriority
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpCreateQoSFlow
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSpReturnUrlPolicy
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSQueryAllActiveStoreNetPolicies
 *     EQoSUpdateQoSProfile
 *     FlpAcceptPacket
 *     FlpSplitNetBufferListChainByIsolationId
 *     Icmpv4HandleRouterAdvertisement
 *     InetFindAndReferenceAf
 *     InetLookupPortEndpoint
 *     IpEnumerateAllInterfaces
 *     IpGetAllNeighborParameters
 *     IpNlpFilterIndicationBySessionInformation
 *     IpNlpSetSessionInfo
 *     IppCommitSetAllInterfaceParameters
 *     IppDoesSessionStateIncludeGroupAndSource
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterface
 *     IppFindInterfaceByLuid
 *     IppFindInterfaceForThread
 *     IppFindLocalAddress
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppFindSubInterfaceByIndexUnderLock
 *     IppFindSubInterfaceByLuid
 *     IppForwardMulticastPackets
 *     IppGetAllLocalAddressParameters
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetInterfaceList
 *     IppGetNeighborReachability
 *     IppGetNextInterface
 *     IppLookupPrefixPolicy
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyInterfaceChangeToNlClients
 *     IppProcessSessionState
 *     Ipv6pSendNeighborSolicitation
 *     RawCloseEndpoint
 *     RawDeliverDatagrams
 *     TcpBeginTcbSend
 *     TcpEnumerateListeners
 *     TcpGetAndReadLockPartitionAtDpcLevel
 *     TcpGetConnectionObject
 *     TcpInspectListenerRedirect
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpUpdateIsnGenerator
 *     UdpDeliverDatagrams
 *     UdpGetSockOptEndpoint
 *     UdpPortPoolReferenceFunction
 *     UdpSendMessages
 *     WfpGetProfileIdFromPacketInbound
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
