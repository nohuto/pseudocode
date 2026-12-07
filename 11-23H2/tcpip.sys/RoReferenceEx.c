/*
 * XREFs of RoReferenceEx
 * Callers:
 *     EQoSCreateQoSFlow
 *     EQoSCreateQoSFlow2
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 *     EQoSHkeRegister
 *     EQoSpCounterSetCallback
 *     EQoSpNotifyPolicyChanged
 *     EQoSPolicyFindUrlMatchInTable
 *     EQoSpPolicyFindExactMatchByType
 *     EQoSpPolicyUDPPartialMatchByType
 *     EQoSQueryQoSFlowQuotaHistory
 *     EQoSQueryQoSFlowStatistics
 *     EQoSReferenceQoSFlow
 *     EQoSUpdateAppMarkingSetting
 *     EQoSUpdateQoSFlow2
 *     EQoSValidateAndReferenceQoSFlow
 *     FllpCreateLoopbackInterface
 *     FlpCreateInterface
 *     FlpDisableWakeup
 *     FlpEnableWakeup
 *     FlpEtAddEndpoint
 *     FlpEtDeleteEtFilter
 *     FlpHandlePowerSourceChangeForWol
 *     FlpSerializedWolPatternRequestUnderLock
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetLocalPortWakePattern
 *     FlRdmaNsiRegisterInterfaceChangeNotification
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRegisterTeredoChangeNotification
 *     FlRegisterTeredoPortChangeNotification
 *     FlRegisterTunnelChangeNotification
 *     FlSetAllWolPatternParameters
 *     FlTeredoNotifyChangeAtPassive
 *     FlTeredoPortNotifyChangeAtPassive
 *     FlTunnelNotifyChangeAtPassive
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcPnpEvent
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackFlush
 *     IpNlpFeatureFallbackUpdate
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceInterface
 *     IpNlpReferenceLocalAddress
 *     IppDeferNetworkStateUpdateProcessing
 *     IppFindNlClient
 *     IppFindNlFinalHeaderClient
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyEchoRequestChange
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifyInterfaceChangeToNlClients
 *     IppNotifyMfeChange
 *     IppNotifyRouteChange
 *     IppNotifySitePrefixChange
 *     IppPhysicalInterfaceRequestNotification
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IpRegisterAddressChangeNotification
 *     IpRegisterEchoRequestChangeNotification
 *     IpRegisterInterfaceChangeNotification
 *     IpRegisterMulticastForwardingChangeNotification
 *     IpRegisterNeighborChangeNotification
 *     IpRegisterPhysicalInterfaceChangeNotification
 *     IpRegisterRouteChangeNotification
 *     IpRegisterSitePrefixChangeNotification
 *     IPsecFwReferenceFlowContext
 *     IPSecGetRefedProviderContext
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelIcmpError
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6RegisterPotentialRouterChangeNotification
 *     Ipv6RegisterRouterInformationChangeNotification
 *     NlShimReferenceFwLayerCache
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpNotifyRetransmitTimeout
 *     TcpRegisterRetransmitTimeoutNotification
 *     WfpIncrementTriggerCountAndQ
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnQueueDisconnectWorkItem
 *     WfpVpnSetStateDisconnected
 *     WfpVpnStartDisconnectDebounceTimer
 * Callees:
 *     <none>
 */

char __fastcall RoReferenceEx(volatile signed __int32 *a1)
{
  signed __int32 v1; // eax

  while ( (*a1 & 1) == 0 )
  {
    v1 = *a1;
    if ( v1 == _InterlockedCompareExchange(a1, v1 + 2, v1) )
    {
      return 1;
    }
  }
  return 0;
}
