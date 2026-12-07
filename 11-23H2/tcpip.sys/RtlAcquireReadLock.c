/*
 * XREFs of RtlAcquireReadLock
 * Callers:
 *     EQoSGetAppName
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSpCounterSetCallback
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSpProcessPolicyChange
 *     EQoSpTrimUserPolicyList
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSQueryAllActiveStoreNetPolicies
 *     EQoSQueryPolicyQuotaHistory
 *     Fl8pPCFSetUDPFilter
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FllpGetInterfaceLuidFromCompartmentId
 *     FlpAcceptPacket
 *     FlpFindClientInterface
 *     FlpFindInterface
 *     FlpGetNextInterface
 *     FlPktMonRegisterProvider
 *     FlpMulticastListSet
 *     FlpPCFClearFilter
 *     FlpReinitializePacketProviderInterface
 *     FlpSerializedNdisSetPacketFilterWorker
 *     FlpSetDirectTcpPattern
 *     FlpSetLocalPortWakePattern
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlRdmaNsiEnumerateInterfaces
 *     FlRdmaNsiEnumerateNdkItemsCommon
 *     FlRdmaNsiGetAllInterfaceParameters
 *     FlRdmaNsiSetAllGlobalParameters
 *     FlRdmapFindInterfaceByIfIndex
 *     FlRdmapGetInterfaceWithNDKClientBindingRef
 *     FlSetAllGlobalParameters
 *     IpEnumerateAllNeighbors
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcUpdateSubInterface
 *     IpGetAllPrefixPolicyParameters
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderQueryAddressInformation
 *     IppCommitSetAllMfeParameters
 *     IppEvaluateSortInformation
 *     IppFillNeighborParameters
 *     IppFillSortingElement
 *     IppFindAddressInAddressSet
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindInterfaceByAddress
 *     IppFindMfe
 *     IppFindMulticastAddressOnInterface
 *     IppFindMulticastAddressOnNextInterface
 *     IppGetExactProxyNeighbor
 *     IppGetInterfaceList
 *     IppGetNextAddress
 *     IppGetNextCompartment
 *     IppGetNextProxyNeighborOnInterface
 *     IppGetNextSubInterfaceOnInterface
 *     IppHandleWolContextEviction
 *     IppInspectInjectReceiveEx
 *     IppInterfaceRundown
 *     IppJoinPath
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyInterfaceChangeToNlClients
 *     IppNotifyNeighborChangeAtPassive
 *     IppPreProcessSetInterfaceProperty
 *     IppQueryInterfaceProperty
 *     IppSendNeighborProbe
 *     IppSetAllNeighborParametersHelper
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppValidateSettingsOnReconnectWorker
 *     IpSetAllDisconnectInterfaceParameters
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbProcessInboundPacketChain
 *     IpsLbProcessLoopbackPacketChain
 *     Ipv6GetAllPotentialRouters
 *     Ipv6pSendRedirectHelper
 *     NlShimGetFwPhysicalArrivalIfInfo
 *     OlmTcpRscGetAllStats
 *     QimInspectCreateEndpoint
 *     RawGetSockOptEndpoint
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     TcpContinueCreateAndConnect
 *     TcpCountConnectionsByRssProc
 *     TcpGetSockOptListener
 *     TcpInspectListenerReceive
 *     TcpIoControlListener
 *     TcpipEvaluateNlFilter
 *     TcpipEvaluateTlFilter
 *     TcpIsnProcessorAddHandler
 *     TcpPortPropertyEnumerateObjects
 *     TcpPortPropertyGetAllParameters
 *     TlShimLookupLayerCache
 *     UdpEnumerateEndpoints
 *     UQoSNotifyPolicyChanged
 *     WfpAcquireSmallReadLock
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLock(volatile signed __int32 *SpinLock, KIRQL *a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = KfRaiseIrql(2u);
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
