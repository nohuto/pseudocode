/*
 * XREFs of memmove @ 0x1C00D4E40
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0016334 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C002B974 (IppAllocatePathUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C002BEF0 (RngGetBufferRngPoolUnderLock.c)
 *     RLedbatDataReceive @ 0x1C002D840 (RLedbatDataReceive.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     IpNlpQuerySessionInfo @ 0x1C0031860 (IpNlpQuerySessionInfo.c)
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 *     TcpSegmentTcbSend @ 0x1C0036A20 (TcpSegmentTcbSend.c)
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C004708C (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IpGetAllNeighborParameters @ 0x1C00499A0 (IpGetAllNeighborParameters.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004B214 (TcpCreateTimeWaitTcb.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C004D6B0 (IppEnumerateInterfaceAddresses.c)
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x1C005BB94 (CreateUdpConnectRedirectCallbackContext.c)
 *     UdpConnectRedirectCallback @ 0x1C005BD20 (UdpConnectRedirectCallback.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     IppInternalQueryAncillaryData @ 0x1C0063A70 (IppInternalQueryAncillaryData.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     IpNlpInheritSessionInfo @ 0x1C006CDD0 (IpNlpInheritSessionInfo.c)
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C00764BC (IppFillUnicastRouteData.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0077594 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IppSetMulticastSessionState @ 0x1C007AEEC (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C007B6D8 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C007BA3C (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C007BF84 (IppGetMulticastSessionStateSourceList.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007D460 (Ipv4pFillProtocolHeader.c)
 *     IppProcessSessionState @ 0x1C0081FA8 (IppProcessSessionState.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082C10 (IppNotifyNeighborChangeAtPassive.c)
 *     IppProcessRawData @ 0x1C0083208 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C00858C8 (IppProcessAncillaryData.c)
 *     CreateNewEventEntry @ 0x1C0086330 (CreateNewEventEntry.c)
 *     FlBindAdapter @ 0x1C008C2C0 (FlBindAdapter.c)
 *     TcpOptionsForSynSend @ 0x1C008DEA0 (TcpOptionsForSynSend.c)
 *     TcpGetIsn @ 0x1C008E67C (TcpGetIsn.c)
 *     IppPktMonRegisterInterface @ 0x1C009090C (IppPktMonRegisterInterface.c)
 *     IppCreateLocalAddress @ 0x1C0091F44 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0092418 (IppFindOrCreateLocalAddressIdentifier.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C0095994 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0095A34 (Ipv6pConfigureIscsiInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095CB0 (IpGetAllResolveNeighborParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0098B30 (IppNotifyAddressChangeAtPassive.c)
 *     TcpCreateSynTcb @ 0x1C009925C (TcpCreateSynTcb.c)
 *     FlpCoalesceMulticastSet @ 0x1C00998A4 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C009BBDC (FlpCreateGroup.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009BC60 (IpFlcReturnNetworkAddressList.c)
 *     FlpRestartPnpEvent @ 0x1C009CFFC (FlpRestartPnpEvent.c)
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009D3D4 (FlpValidateAndUpdateStatusIndication.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D924 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateUnicastRoute @ 0x1C009E098 (IppCreateUnicastRoute.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009FC18 (FlpSetTaskOffloadParameters.c)
 *     IppSetWolParametersWorker @ 0x1C00A1D20 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A1F24 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00A3D30 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00A3D80 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00AA3DC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00AA814 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AA910 (IppSendMulticastDiscoveryRecords.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AAE90 (IppGetAllLocalAddressParameters.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00ABDE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00AC2C0 (IgmppCreateMulticastDiscoveryReport.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B5274 (IppGetAllUnicastAddressesOnHost.c)
 *     IpGetAllIcmpParameters @ 0x1C00B7E90 (IpGetAllIcmpParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BA9C8 (IppNotifyEchoRequestChange.c)
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 *     WfpAlepCopyByteBlob @ 0x1C00BB7D4 (WfpAlepCopyByteBlob.c)
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00BC24C (WfpAleExtractExplicitCredentials.c)
 *     IpGetAllGlobalParameters @ 0x1C00C0770 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C0CE0 (IpGetAllCompartmentParameters.c)
 *     EQoSCreatePolicyOwner @ 0x1C00C1CA4 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C00C8700 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     TcpQueryBinaryValueKey @ 0x1C00CE2E8 (TcpQueryBinaryValueKey.c)
 *     TcpRecentFailureTrace @ 0x1C00CF610 (TcpRecentFailureTrace.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D0CE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00D45E0 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D46E4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00DDD9C (AlepCreateRedirectCallbackContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DFA30 (IpEnumerateAllNeighbors.c)
 *     IppBuildFirstHeader @ 0x1C00DFEE8 (IppBuildFirstHeader.c)
 *     IppInspectInjectTlSend @ 0x1C00E0170 (IppInspectInjectTlSend.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00E1A0C (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     TcpipGetAppNameFromProcess @ 0x1C013C9D4 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C013CD24 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     NetioRingBufferPop @ 0x1C0142624 (NetioRingBufferPop.c)
 *     TcpPlumbWakePattern @ 0x1C0149D30 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C014B790 (TcpSetFastopenPathInfoTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01531DC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0157EA4 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0159FC4 (RawCreateAndActivateEndpoint.c)
 *     TlShimInjectRedirectedPacket @ 0x1C015BD08 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C015CD24 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C015E5CC (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0162A44 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0165200 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01657E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0165A54 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0166408 (AlepCreateAcceptRedirectRecord.c)
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C016854C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01695E8 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016E3B8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C0171224 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C01733B4 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C0174BEC (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0175A80 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0175B54 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0176198 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0177334 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C017786C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0177D40 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0178FD8 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C017B140 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C017CE40 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017E330 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C017F7A4 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01839B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0183C68 (IppCreateForwardPath.c)
 *     IppCopySendState @ 0x1C0188850 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01898E0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppReverseGenericAddressArray @ 0x1C018AC40 (IppReverseGenericAddressArray.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C018B7B0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C018BAD4 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C018BD5C (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C018C30C (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C018C8B0 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C018D004 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C018DF10 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C018DF9C (IppFillPacketInfoCmsg.c)
 *     IppGetForwardInjectionParameters @ 0x1C018F81C (IppGetForwardInjectionParameters.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 *     IppAllocateIpsPacketChain @ 0x1C0196018 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0199724 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0199B14 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0199E7C (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C019AD64 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C019AF7C (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C019BC44 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C019C5A8 (IppCreateReassembly.c)
 *     LogIcmpPktmonDrop @ 0x1C01A03A4 (LogIcmpPktmonDrop.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A1310 (IppFindOrCreateGroupForFragment.c)
 *     IppAddPrefixPolicy @ 0x1C01A1ED0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01A20A0 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C01A2284 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C01A4B88 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01A8B74 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01AE588 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01B2660 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01B317C (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01B3D40 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B5910 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B5CEC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01B8860 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01B9420 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01BA0D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BBB6C (FlpAddLocalPortWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01BC1D8 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01BC404 (FlpCreateTcpWolPattern.c)
 *     FlpSetWolPattern @ 0x1C01BE7E0 (FlpSetWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01C0790 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01C0940 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01C0E80 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01C1330 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01C1410 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C16E0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C18D0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01C26D0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01C2DC0 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C2F74 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01C3800 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01C38C0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01C3F90 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01C4100 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01C895C (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01CABFC (EdpAuditLogApplicationLearningNetwork.c)
 *     FseGetCompleteMessage @ 0x1C01CEE68 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01CEF24 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01D1334 (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01D307C (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01D3320 (IpsLbHandleInterfaceAddition.c)
 *     BLFlushBatchOpContextEx @ 0x1C01D4CA0 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01D508C (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01D6048 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D6AE8 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D8850 (SegLibCreateMultiNbNblUsoClone.c)
 *     WppTraceCallback @ 0x1C024B480 (WppTraceCallback.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C024C570 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C024C78C (EQoSAllocateHkeUrlSearch.c)
 *     EQoSpPolicyParseUrl @ 0x1C024FE1C (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C02525E4 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C02653C0 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0266590 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C02668E0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C026A340 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C026BEA8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C026BF8C (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C026C148 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C027139C (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0271408 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0271A98 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0271B40 (IPSecFillConfInfoV2.c)
 *     RssSelectStaticProcessors @ 0x1C02784A0 (RssSelectStaticProcessors.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
