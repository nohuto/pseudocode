/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C006F730
 * Callers:
 *     IppFindDefaultInterfaceForZone @ 0x1C0003A38 (IppFindDefaultInterfaceForZone.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0003B08 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     IppProcessSessionState @ 0x1C0031530 (IppProcessSessionState.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00457BC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0070A10 (Ipv6EnumerateAllPaths.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     IpEnumerateAllInterfaces @ 0x1C007C610 (IpEnumerateAllInterfaces.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007F6E8 (IppFindSubInterfaceByLuid.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     UdpPortPoolReferenceFunction @ 0x1C0081280 (UdpPortPoolReferenceFunction.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     UdpGetSockOptEndpoint @ 0x1C008AD18 (UdpGetSockOptEndpoint.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 *     UdpCountEndpoints @ 0x1C008F9E4 (UdpCountEndpoints.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C009640C (IppNotifyInterfaceChangeToNlClients.c)
 *     TcpUpdateIsnGenerator @ 0x1C0097C70 (TcpUpdateIsnGenerator.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C009EB84 (TcpCountConnectionsForFamily.c)
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C00A9988 (RawCloseEndpoint.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C00B41B0 (InetLookupPortEndpoint.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0165524 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01668A0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0166A6C (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0168C84 (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C016CF48 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C016D288 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C016D4E8 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C016D8C0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C016DAA8 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0170D70 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetNeighborReachability @ 0x1C01730F0 (IppGetNeighborReachability.c)
 *     IppGetInterfaceList @ 0x1C017BFC8 (IppGetInterfaceList.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C017F410 (IpNlpFilterIndicationBySessionInformation.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C018BBC4 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01B4098 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01B4474 (FlpSplitNetBufferListChainByIsolationId.c)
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
