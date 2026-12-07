/*
 * XREFs of McTemplateK0z_EtwWriteTransfer
 * Callers:
 *     FallbackCreate
 *     Fl48pSendArpPacket
 *     FlIfCreateIsolationInterface
 *     FlIfFindOrCreateCompartment
 *     FlIfpAllocateIsolationInterface
 *     FlIfpRegisterNdisInterface
 *     FlpCoalesceMulticastSet
 *     FlpCreateClientInterface
 *     FlpCreateGroup
 *     FlpCreateInterface
 *     FlpGenerateWolPatternForAddress
 *     FlpLogInterfaceBindFailure
 *     FlpProcessIsolationConfiguration
 *     FlpSerializedNdisRequestUnderLock
 *     FlpSetWolPattern
 *     FlpTryToEnqueuePmRemoveOid
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     Icmpv6pHandleEchoRequest
 *     IgmppCreateMulticastDiscoveryReport
 *     IgmpReceiveDatagrams
 *     IpAttachIpsClient
 *     IpAttachNlClient
 *     IpAttachNsiClient
 *     IpFlcReturnNetworkAddressList
 *     IpIpsProviderClonePacket
 *     IpIpsProviderPendPackets
 *     IpNlpInheritSessionInfo
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetPathInfo
 *     IpNlpSetSessionInfo
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppAddBandwidthListenerUnderLock
 *     IppAddNetworkTableEntry
 *     IppAddPrefixPolicy
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddRemoveInterfaceProcessorContext
 *     IppAddRemoveReceivePerProcessorContexts
 *     IppAddRemoveSendPerProcessorContexts
 *     IppAddRemoveSubinterfacesProcessorContext
 *     IppAddSourcesToMulticastGroup
 *     IppAddSourcesToMulticastSessionState
 *     IppAllocateAndCopyHeaderIncludeHeader
 *     IppAllocateAndInitializeRouteLookupContext
 *     IppAllocateIcmpError
 *     IppAllocateIpsPacketChain
 *     IppAllocateNetBufferListForEcho
 *     IppAllocatePathUnderLock
 *     IppBatchRecvPacket
 *     IppBatchSendPacket
 *     IppCommitSetAllMfeParameters
 *     IppCopyPacket
 *     IppCopySendState
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppCreateClonePacket
 *     IppCreateClonePacketForForwarding
 *     IppCreateClonePacketForRaw
 *     IppCreateCompartment
 *     IppCreateCopyPacketForForwarding
 *     IppCreateForwardPath
 *     IppCreateInterface
 *     IppCreateLocalAddress
 *     IppCreateMfe
 *     IppCreateMulticastSessionState
 *     IppCreateNeighbor
 *     IppCreatePhysicalInterfaceRequest
 *     IppCreateProxyNeighbor
 *     IppCreateReassembly
 *     IppCreateSortedAddressPairs
 *     IppCreateSortedAddressPairsEx
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterface
 *     IppCreateUnicastRoute
 *     IppDeferNetworkStateUpdateProcessing
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDetectGatewayReachability
 *     IppDispatchSendPacketHelper
 *     IppEnumerateInterfaceAddresses
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateGroupForFragment
 *     IppFindOrCreateLocalAddressIdentifier
 *     IppFindOrCreateWolContext
 *     IppForwardPacketsPostInspection
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetContiguousIpHeader
 *     IppInitializeIpnLockedSet
 *     IppInitializeIpsServiceChain
 *     IppInitializeLockedHashTable
 *     IppInitializeMfeSet
 *     IppInitializeNeighborSet
 *     IppInitializePathSet
 *     IppInitializePerProcBatchState
 *     IppInitializeReassembler
 *     IppInitializeTimerManager
 *     IppInsertExtensionHeaders
 *     IppInsertIpsClientToServiceChain
 *     IppInspectBuildHeaders
 *     IppInspectInitializeRawSendSessionInfo
 *     IppInspectInjectForward
 *     IppInspectQueryRealNextHopInterface
 *     IppInterfaceBwPersistParameters
 *     IppIpsFindNextHopWithRestrictions
 *     IppLbAllocateECs
 *     IppLbAllocateWorkItems
 *     IppMarkMulticastSourcesForQuery
 *     IppNeighborSetTimeout
 *     IppNotifyAddressChange
 *     IppNotifyDad
 *     IppNotifyEchoRequestChange
 *     IppNotifyInterfaceChange
 *     IppNotifyLinkLocalAddressChange
 *     IppNotifyMfeChange
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppNotifyRouteChange
 *     IppNotifySitePrefixChange
 *     IppPacketizeDatagrams
 *     IppPendPacket
 *     IppPersistAndDeleteLocationTableForNetwork
 *     IppProcessAncillaryData
 *     IppProcessHeaderIncludeHeader
 *     IppProcessPhysicalInterfaceRequest
 *     IppProcessSessionState
 *     IppQueueMulticastDiscoveryRecord
 *     IppResolveNeighbor
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     IppScheduleWolWorkItem
 *     IppSendDatagramsCommon
 *     IppSendError
 *     IppSetMulticastSessionState
 *     IppSetOffloadChange
 *     IppSortAddressPairsForShortConnections
 *     IppStartBatching
 *     IppStartControlPoolManager
 *     IppStartEchoRequestManager
 *     IppStartInterfaceManager
 *     IppStartLocalityModule
 *     IppStartNeighborManager
 *     IppStartPhysicalInterfaceRequestManager
 *     IppStartRouteManager
 *     IppStartRssClient
 *     IppStartValidator
 *     IppStrongCopyPacket
 *     IppStrongPendPacket
 *     IppSwitchToUserConfiguredPrefixPolicies
 *     IppUpdateFlPacketFilter
 *     IppUpdatePathNotification
 *     IppValidateSettingsOnReconnect
 *     IpSetAllLocalMulticastAddressParameters
 *     Ipv4AttachFlProvider
 *     Ipv4AttachPnpEventClient
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReassembleDatagram
 *     Ipv4pReassemblyTimeout
 *     Ipv4pReceiveFragment
 *     Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 *     Ipv4pRegSyncIPAddressChangeHandler
 *     Ipv4SetEchoRequestCreate
 *     Ipv6AttachFlProvider
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pAddPotentialRouter
 *     Ipv6pAddRoutingHeader
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pHandleMldQuery
 *     Ipv6pInitializeRouterContext
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pReassembleDatagram
 *     Ipv6pReassemblyTimeout
 *     Ipv6pReceiveFragment
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 *     Ipv6pUpdateSitePrefix
 *     Ipv6SetEchoRequestCreate
 *     MldpCreateMulticastDiscoveryReport
 *     RawStartReceiveModule
 *     RawStartSendModule
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpDequeueTcbSend
 *     TcpMppInitialize
 *     TcpPtoTimeout
 *     TcpStartDelayModule
 *     TcpStartDeliveryModule
 *     TcpStartEndpointModule
 *     TcpStartInputModule
 *     TcpStartPartitionModule
 *     TcpStartReassemblyModule
 *     TcpStartSendModule
 *     TcpStartSynTcbModule
 *     TcpStartTcbModule
 *     TcpStartTimerModule
 *     TcpStopPartitionModule
 *     UdpCreateCompartment
 *     UdpSetSockOptEndpoint
 *     UdpStartReceiveModule
 *     UdpStartSendModule
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0z_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v5; // rax
  int v6; // ecx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  v9 = a4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, &v8);
}
