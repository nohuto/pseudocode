/*
 * XREFs of memset
 * Callers:
 *     AleInspectAcceptRequest
 *     AleInspectBindRequest
 *     AleInspectBindRequestComplete
 *     AleInspectConnectRequest
 *     AleInspectConnectRequestComplete
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     AleRedirectRecordsSerializeToBuffer
 *     CheckAcceptBypass
 *     CopyEnterpriseIds
 *     CreateConnectionSocketContext
 *     CreateFqbnString
 *     CreateListeningSocketContext
 *     CreateMessageContext
 *     CreateNewEventEntry
 *     CreatePartition
 *     CreateTlgAggregateSession
 *     DriverEntry
 *     EQoSCreateNetBlockWithUninitializedNetPolicies
 *     EQoSCreatePolicyOwner
 *     EQoSCreatePolicyTable
 *     EQoSCreateQoSProfile
 *     EQoSCreateUrlSection
 *     EQoSHkeClientNotifyAttachProvider
 *     EQoSOpenUserPolicyRootKey
 *     EQoSpAllocateAndInitializePolicy
 *     EQoSpCreateQoSFlow
 *     EQoSpNmrRegisterClient
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 *     EQoSpPolicyParseAppName
 *     EQoSpPolicyParseUrl
 *     EQoSpProcessOnePolicy
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     EQoSProcessQoSPolicies
 *     EQoSQueryRegValueUnderQoSRootKey
 *     EQoSStartPacerClient
 *     ExitBHMode
 *     FillAddressEntry
 *     FillIfEntryWithInterfaceInfo
 *     FindPermittedPorts
 *     Fl48pMapMulticastAddress
 *     Fl48pReceiveArpPackets
 *     Fl68MapAddress
 *     Fl68pMapMulticastAddress
 *     Fl6tpMapNonUnicastAddress
 *     Fl8pPCFSetARPFilter
 *     Fl8pPCFSetUDPFilter
 *     FlBindAdapter
 *     FlIfCreateIsolationInterface
 *     FlIfpGenerateIsolationInterfaceAlias
 *     FlIfpRegisterNdisInterface
 *     FllpGetCompartmentInformation
 *     FlpInitializeWolPattern
 *     FlpInterfaceRundown
 *     FlPktMonRegisterProvider
 *     FlpNdisDirectRequestUnderReference
 *     FlpNdisRequestUnderReference
 *     FlpSerializedWolAddressEvictionWorker
 *     FlpSetArpNDOffload
 *     FlpSetDirectWolPattern
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlReceiveNetBufferListChain
 *     FlStatus
 *     FlTeredoNotifyChangeAtPassive
 *     FlTeredoPortNotifyChangeAtPassive
 *     FlTunnelNotifyChangeAtPassive
 *     FseGetCompleteMessage
 *     FseInitializeSocketOpContext
 *     GetAttribute
 *     HandOffIpsecStateToAleEntry
 *     Icmpv6pHandleEchoRequest
 *     Icmpv6ReceiveDatagrams
 *     IdpCheckAndFireStopEvent
 *     IdpCreateStateEntry
 *     IdpFireDiagEvent
 *     IdpQosCreateFlow
 *     IdpQosCreatePacerHandle
 *     IndicateAleSuccessAudit
 *     IndicateDoSAttackAudit
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetCreateAf
 *     InetCreateClient
 *     InetEnablePathBandwidthAf
 *     InetInitializeTransport
 *     InetInspectSetBindEndpointInterface
 *     InetJoinPathAf
 *     InetLogPacketDrop
 *     InetReferencePathAf
 *     InetSendDatagramsAf
 *     InetSendDatagramsOnPathAf
 *     InetSetPathBandwidthOutAf
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     InetSetSessionInformationAf
 *     InetStartInspectionModule
 *     InetWakeAcquirePortAf
 *     InetWakeReleasePortAf
 *     InitalizeClientGlobals
 *     InternalGetIpInterfaceEntry
 *     IpFlcAddInterface
 *     IpGetAllCompartmentParameters
 *     IpGetAllGlobalParameters
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllInterfaceParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllSortedAddressParameters
 *     IpGetAllSubInterfaceParameters
 *     IpIpsProviderSendIcmpError
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetSessionInfo
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressSetTimeout
 *     IppAllocatePathUnderLock
 *     IppCleanupRouteListInLookupContext
 *     IppClearForwardInjectionParametersAtDpc
 *     IppConfigureIscsiAddress
 *     IppCreateForwardPath
 *     IppCreateMulticastSessionState
 *     IppEvaluateSortInformation
 *     IppFillInterfaceInfo
 *     IppFillPathRodUnderLock
 *     IppFillSortingElement
 *     IppFindOrCreateCompartmentById
 *     IppForwardLayer2Packets
 *     IppForwardPackets
 *     IppGetAddressesFromRoute
 *     IppGetAllBestRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGroupFragments
 *     IppHandleWolContextEviction
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppIndicatePacketsToIpsServiceChain
 *     IppInitializePathSet
 *     IppInitializeProtocolSettings
 *     IppInitializeSessionState
 *     IppInjectIpsPackets
 *     IppInspectBuildHeaders
 *     IppInspectInjectForward
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppInspectLocalDatagramsOut
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppIpsFindNextHopWithRestrictions
 *     IppIpsL3ForwardNbl
 *     IppLbTransmitAdaptiveOrWorkerMode
 *     IppLbTransmitStackCallout
 *     IppLogMediaSenseEvent
 *     IppLogPacketDiscard
 *     IppLogRouteBlockedEvent
 *     IppLogRouteChangeEvents
 *     IppLogRouteDgdStateChange
 *     IppLogRouteLookupEvent
 *     IppLogRouteNotificationEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppLoopbackEnqueue
 *     IppNeighborSetTimeout
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyDad
 *     IppNotifyEchoRequestChangeWorker
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifyMfeChangeWorker
 *     IppNotifyNeighborChangeAtPassive
 *     IppNotifyRouteChangeAtPassive
 *     IppNotifySitePrefixChangeAtPassive
 *     IppPersistAndDeleteLocationTableForNetwork
 *     IppPktMonRegisterInterface
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolNeighborRundown
 *     IppProtocolRouteRundown
 *     IppReceiveEspNbl
 *     IppReceivePackets
 *     IppRegQueryDwordValue
 *     IppSendControl
 *     IppSendDatagramsCommon
 *     IppSendDirect
 *     IppSendError
 *     IppSendMulticastDiscoveryRecords
 *     IppStartProtocolManager
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceDisconnectInterface
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborState
 *     IppTraceSourceAddressSelection
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     IppTransformIPsecPacket
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IPSecAddInboundSaToTrafficIndex
 *     IPSecAddOutboundSaToTrafficIndex
 *     IpSecAhCompleteOutbound
 *     IpSecAhInitInbound
 *     IpSecAhProcessAuthenticationData
 *     IPsecAreTunnelEndpointsSameAsIPHeader
 *     IPSecAuditEvent
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecComputeCpusForAllTunnels
 *     IPsecCreateFwdStateHelper
 *     IPSecCreateInboundPacketContext
 *     IPSecCreateNegotiationContext
 *     IPSecCreateOutboundSessionContext
 *     IPsecDestroyAleDiscardState
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecDetermineSecureFilterMatch
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IpSecEntry
 *     IpSecEspInitInbound
 *     IPSecFindDuplicateInboundLarvalSA
 *     IPSecFindDuplicateOutboundSA
 *     IPSecFireDiagEvent
 *     IPSecFireExternalDiagEvent
 *     IPSecFireLpmPacketArrivalEvent
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPSecGetPkt5TupleFromNLTLInfo
 *     IpSecGetSessionInformation
 *     IPSecGetTunnelInfoFromIPInformation
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecInitAllModules
 *     IPSecInitConf
 *     IPSecInitializeUpcallModule
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IpSecIsIcmpNeeded
 *     IPSecIsOnlyActiveIPsec
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelIcmpError
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPsecParseFwdPkt
 *     IpsecPktMonClientComponentUnregister
 *     IpsecPktMonDetachProvider
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IpSecProcessInboundSecureDiscardedPacket
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPsecSaOnConnectionOffloaded
 *     IPSecSetUpSendDatagram
 *     IPSecSetupSendSessionInfo
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     IPsecToggleFragGrouping
 *     IPsecTransformClearTextPacket
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 *     IPsecVerifyFragment
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     IpsLbRegisterChangeNotification
 *     IpsLbStartup
 *     Ipv4EnumerateAllPaths
 *     Ipv4pAddressInterface
 *     Ipv4pCompactFragmentationHeader
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pInterfaceSetTimeout
 *     Ipv4pReassemblyTimeout
 *     Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 *     Ipv4SetEchoRequestCreate
 *     Ipv6GetAllPotentialRouters
 *     Ipv6GetAllRouterInformation
 *     Ipv6NotifyPotentialRouterChangeAtPassive
 *     Ipv6pAddressInterface
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     Ipv6pInterfaceSetTimeout
 *     Ipv6pNotifyRouteChange
 *     Ipv6pNotifyRouterInformationChangeWorker
 *     Ipv6pReassemblyTimeout
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRedirectHelper
 *     Ipv6SetEchoRequestCreate
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     LwInitializeQueueEx
 *     McGenControlCallbackV2
 *     memset$thunk$772440563353939046
 *     NetioAddressChangeCallBack
 *     NetioHistogramUpload
 *     NetioInterfaceChangeCallBack
 *     NlShimFwLayerDirectClassify
 *     OlmQuerySetRscCapabilities
 *     OlmTcpRscGetAllStats
 *     PktMonClientComponentUnregister
 *     PktMonDetachProvider
 *     ProcessConnectedUdpRedirect
 *     ProcessInboundTransportLayerClassify
 *     ProcessRedirectLayerForNonNativeTCP
 *     QimInspectBindEndpoint
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     QueryAttributes
 *     RawActivateEndpoint
 *     RawBindEndpoint
 *     RawGetSockOptEndpoint
 *     RawSendMessagesOnPathCreation
 *     RawStartNetworkModule
 *     RssPrepareReceiveScaleParameters
 *     RssQueryAndResetActivityLevels
 *     RssQueryInterfacePortInformation
 *     RssQueryPortIndex
 *     RssQueryPortProcessorInfo
 *     RssResetInitialStateHelper
 *     RssSelectStaticProcessors
 *     RssStartDistribution
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfExW
 *     RtlStringExHandleOtherFlagsW
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 *     ShimIndicateDiscard
 *     ShimIpDiscardV4
 *     ShimIpDiscardV6
 *     ShimIpForwardDiscard
 *     ShimIpFragmentInV4
 *     ShimIpFragmentInV6
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     SrpCreateEnterpriseContext
 *     TcpBwManageTrackedData
 *     TcpBwUpdateEre
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpComputeMssOption
 *     TcpComputeSynRcvdLimit
 *     TcpConnectionRundown
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpCreateEndpoint
 *     TcpCreateSynTcb
 *     TcpDeplumbWakePattern
 *     TcpDisconnectTcb
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateListeners
 *     TcpGetAllGlobalParameters
 *     TcpGetSockOptTcb
 *     TcpGetTcbConnectionObject
 *     TcpInitializeIsnGenerator
 *     TcpInspectListenerRedirect
 *     TcpipEvaluateTlFilter
 *     TcpipPcwGlobalCallback
 *     TcpipPcwPerCpuCallback
 *     TcpMppInitialize
 *     TcpMppNppEvaluationHelper
 *     TcpNotifyRetransmitTimeoutAtPassive
 *     TcpPlumbWakePattern
 *     TcpPtoTimeout
 *     TcpRecentFailureTrace
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpRequestReceive
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpSegmentTcbSend
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerMarkTransmits
 *     TcpSetFastopenPathInfoTcb
 *     TcpSetSockOptEndpoint
 *     TcpShutdownTcb
 *     TcpStartInetModule
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelTeardown
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTcbSend
 *     TcpTraceConnectionSummary
 *     TcpTryToEnterBHMode
 *     TcpUpdatePathInfoTcb
 *     TlShimDirectClassify
 *     TlShimSetInTransportMetadata
 *     TlShimSetOutTransportMetadata
 *     TlShimSetStreamPacketLayerMetadata
 *     TraceFilterEngineValidateAndStoreRules
 *     UdpActivateEndpoint
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpConnectRedirect
 *     UdpCreateMessageIndication
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
 *     UdpEnumerateEndpoints
 *     UdpGetSockOptEndpoint
 *     UdpScheduleNotificationChannelTeardownRequest
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     UdpSetDestinationEndpoint
 *     UdpSetSockOptEndpoint
 *     UdpTlProviderMessageCalloutRoutine
 *     UQoSAttachClient
 *     UQoSCreatePolicyInternal
 *     UQoSpParseDescriptor
 *     UQoSpValidateFilterConditions
 *     UQoSUpdatePolicyInternal
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleAuditEvent
 *     WfpAleAuthHistogramUpload
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAleCompleteOperation
 *     WfpAleCopyEndpointToPublic
 *     WfpAleCreatePeerInformation
 *     WfpAleEndpointCreationHandler
 *     WfpAleFastUdpInspection
 *     WfpAleFindRemoteEndpoint
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleInitializeIo
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTupleStateEntry
 *     WfpAleMarshalFqbnValue
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepDeleteEntryFromTable
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleProcessEndpointEnumIoctl
 *     WfpAleProcessExplicitCredentialQuery
 *     WfpAleProcessSocketOption
 *     WfpAlepSecureSocketAddAsync
 *     WfpAlepSetPeerTarget
 *     WfpAleSecureSocketAdd
 *     WfpAleUninitializeTupleState
 *     WfpAleValidateISCSIEndPoint
 *     WfpCreateProcessNotifyRoutine
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpFreeTemporaryAleEndpoint
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpIndicateSendControl
 *     WfpInitializeTimerManager
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WfpIpAddressCheckAndAdd
 *     WfpIsLayerOffloadPossible
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimInspectvSwitchForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 *     WfpPacketQueueInit
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpRegGetUint32Value
 *     WfpRegisterNlClient
 *     WfpReinjectTunnelPacketFL
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSysTimerModuleInit
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpUpdateConnectionContext
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnHandleCalloutClassify
 *     WfpVpnHandleFlowDelete
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnResetFlowCounts
 *     WfpVpnResetNrptTriggerInternal
 *     WfpVpnSetStateDisconnected
 *     WppTraceCallback
 * Callees:
 *     __memset_repmovs
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
