/*
 * XREFs of memmove @ 0x1C00D4100
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0016334 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C002B934 (IppAllocatePathUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C002BEB0 (RngGetBufferRngPoolUnderLock.c)
 *     RLedbatDataReceive @ 0x1C002D800 (RLedbatDataReceive.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     IpNlpQuerySessionInfo @ 0x1C0031820 (IpNlpQuerySessionInfo.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     TcpSegmentTcbSend @ 0x1C00369E0 (TcpSegmentTcbSend.c)
 *     FlpSendPacketsHelper @ 0x1C003CB00 (FlpSendPacketsHelper.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C004CF20 (IppEnumerateInterfaceAddresses.c)
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     UdpConnectRedirect @ 0x1C005B23C (UdpConnectRedirect.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x1C005B414 (CreateUdpConnectRedirectCallbackContext.c)
 *     UdpConnectRedirectCallback @ 0x1C005B5A0 (UdpConnectRedirectCallback.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     IppInternalQueryAncillaryData @ 0x1C0063300 (IppInternalQueryAncillaryData.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     IpNlpInheritSessionInfo @ 0x1C006C560 (IpNlpInheritSessionInfo.c)
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C0075B18 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C007AD38 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C007B09C (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C007B5E4 (IppGetMulticastSessionStateSourceList.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007CAC0 (Ipv4pFillProtocolHeader.c)
 *     IppProcessSessionState @ 0x1C0081608 (IppProcessSessionState.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082270 (IppNotifyNeighborChangeAtPassive.c)
 *     IppProcessRawData @ 0x1C0082868 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0084F28 (IppProcessAncillaryData.c)
 *     CreateNewEventEntry @ 0x1C0085990 (CreateNewEventEntry.c)
 *     FlBindAdapter @ 0x1C008BB40 (FlBindAdapter.c)
 *     TcpOptionsForSynSend @ 0x1C008D720 (TcpOptionsForSynSend.c)
 *     TcpGetIsn @ 0x1C008DEFC (TcpGetIsn.c)
 *     IppPktMonRegisterInterface @ 0x1C009018C (IppPktMonRegisterInterface.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0091C98 (IppFindOrCreateLocalAddressIdentifier.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C0095214 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00952B4 (Ipv6pConfigureIscsiInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095530 (IpGetAllResolveNeighborParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00983B0 (IppNotifyAddressChangeAtPassive.c)
 *     TcpCreateSynTcb @ 0x1C0098ADC (TcpCreateSynTcb.c)
 *     FlpCoalesceMulticastSet @ 0x1C0099124 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C009B45C (FlpCreateGroup.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009B4E0 (IpFlcReturnNetworkAddressList.c)
 *     FlpRestartPnpEvent @ 0x1C009C87C (FlpRestartPnpEvent.c)
 *     FlStatus @ 0x1C009C990 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009CC54 (FlpValidateAndUpdateStatusIndication.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D1A4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateUnicastRoute @ 0x1C009D918 (IppCreateUnicastRoute.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009F498 (FlpSetTaskOffloadParameters.c)
 *     IppSetWolParametersWorker @ 0x1C00A15A0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A17A4 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00A35B0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00A3600 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A9B5C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A9F94 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AA090 (IppSendMulticastDiscoveryRecords.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB560 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC (IppEnumerateAdaptiveTableEntry.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00ABA40 (IgmppCreateMulticastDiscoveryReport.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B4944 (IppGetAllUnicastAddressesOnHost.c)
 *     IpGetAllIcmpParameters @ 0x1C00B7560 (IpGetAllIcmpParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BA098 (IppNotifyEchoRequestChange.c)
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 *     WfpAlepCopyByteBlob @ 0x1C00BAEA4 (WfpAlepCopyByteBlob.c)
 *     WfpAlepSetSecurity @ 0x1C00BAFDC (WfpAlepSetSecurity.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00BB91C (WfpAleExtractExplicitCredentials.c)
 *     IpGetAllGlobalParameters @ 0x1C00BFE40 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C03B0 (IpGetAllCompartmentParameters.c)
 *     EQoSCreatePolicyOwner @ 0x1C00C1374 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C00C7DD0 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     TcpQueryBinaryValueKey @ 0x1C00CD9B8 (TcpQueryBinaryValueKey.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D03B0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00D3950 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D3A54 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00DD05C (AlepCreateRedirectCallbackContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DECF0 (IpEnumerateAllNeighbors.c)
 *     IppBuildFirstHeader @ 0x1C00DF1A8 (IppBuildFirstHeader.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00E0CCC (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     TcpipGetAppNameFromProcess @ 0x1C013BEB4 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C013C204 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     NetioRingBufferPop @ 0x1C0141B04 (NetioRingBufferPop.c)
 *     TcpPlumbWakePattern @ 0x1C0149210 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C014AC70 (TcpSetFastopenPathInfoTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0152A5C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C01572E4 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0159404 (RawCreateAndActivateEndpoint.c)
 *     TlShimInjectRedirectedPacket @ 0x1C015B148 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C015C164 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C015DA0C (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0161DD4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0164590 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0164B70 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0164DE4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0165798 (AlepCreateAcceptRedirectRecord.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C01678DC (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0168978 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016D748 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C01705B4 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0172744 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C0173F7C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0174DE0 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0174EB4 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C01754F8 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0176674 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0176BAC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0177080 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0178318 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C017A480 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017D670 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C017EA64 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0182F28 (IppCreateForwardPath.c)
 *     IppCopySendState @ 0x1C0187AF0 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0188B80 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppReverseGenericAddressArray @ 0x1C0189EE0 (IppReverseGenericAddressArray.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C018AA50 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C018AD74 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C018AFFC (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C018B5AC (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C018BB50 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C018C2A4 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C018D1B0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C018D23C (IppFillPacketInfoCmsg.c)
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 *     IppAllocateIpsPacketChain @ 0x1C01952B8 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C01989C4 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0198DB4 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C019911C (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C019A004 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C019A21C (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C019AEE4 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C019B848 (IppCreateReassembly.c)
 *     LogIcmpPktmonDrop @ 0x1C019F644 (LogIcmpPktmonDrop.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A05B0 (IppFindOrCreateGroupForFragment.c)
 *     IppAddPrefixPolicy @ 0x1C01A1170 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01A1340 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C01A1524 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C01A3D08 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01A7CC0 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01AD6D8 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B12E4 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01B17B0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01B22CC (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01B2E90 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B4A60 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B74B0 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01B79B0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01B8570 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01B9220 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BACBC (FlpAddLocalPortWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01BB328 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01BB554 (FlpCreateTcpWolPattern.c)
 *     FlpSetWolPattern @ 0x1C01BD930 (FlpSetWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01BF8E0 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01BFA90 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01BFFD0 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01C0480 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01C0560 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C0830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01C0A20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01C1820 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01C1F10 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C20C4 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01C2950 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01C2A10 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01C30E0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01C3250 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01C7AAC (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01C9D4C (EdpAuditLogApplicationLearningNetwork.c)
 *     FseGetCompleteMessage @ 0x1C01CDFB8 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01CE074 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01D0484 (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01D202C (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01D22D0 (IpsLbHandleInterfaceAddition.c)
 *     BLFlushBatchOpContextEx @ 0x1C01D3C50 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01D403C (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01D4FF8 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D5A98 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D7800 (SegLibCreateMultiNbNblUsoClone.c)
 *     WppTraceCallback @ 0x1C024A480 (WppTraceCallback.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C024B570 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C024B78C (EQoSAllocateHkeUrlSearch.c)
 *     EQoSpPolicyParseUrl @ 0x1C024EE1C (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C02515E4 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0264390 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0264728 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0264C3C (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0265560 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C02658B0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02692F0 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C026AE58 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C026AF3C (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C026B0F8 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C027034C (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C02703B8 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0270A48 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0270AF0 (IPSecFillConfInfoV2.c)
 *     RssSelectStaticProcessors @ 0x1C02774A0 (RssSelectStaticProcessors.c)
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
