/*
 * XREFs of memmove @ 0x1C00C9240
 * Callers:
 *     RLedbatUpdateBaseDelay @ 0x1C00016A8 (RLedbatUpdateBaseDelay.c)
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     IppInitializeNeighbor @ 0x1C0002C78 (IppInitializeNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C00031B4 (IppUpdateNeighborAddress.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0003570 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     IppInternalQueryAncillaryData @ 0x1C001BFD8 (IppInternalQueryAncillaryData.c)
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     IppProcessSessionState @ 0x1C0031530 (IppProcessSessionState.c)
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C003C070 (IppFillUnicastRouteData.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C003EF3C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C003F03C (IppSendMulticastDiscoveryRecords.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0041040 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0041220 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x1C00463B8 (CreateUdpConnectRedirectCallbackContext.c)
 *     UdpConnectRedirectCallback @ 0x1C0046480 (UdpConnectRedirectCallback.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     IpNlpInheritSessionInfo @ 0x1C004CD40 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IpNlpQuerySessionInfo @ 0x1C0050040 (IpNlpQuerySessionInfo.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C006FD40 (IppEnumerateInterfaceAddresses.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007EAB0 (Ipv4pFillProtocolHeader.c)
 *     CreateNewEventEntry @ 0x1C007FE24 (CreateNewEventEntry.c)
 *     IpGetAllGlobalParameters @ 0x1C0080230 (IpGetAllGlobalParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0082DD0 (IpGetAllNeighborParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C0084990 (IpGetAllCompartmentParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0084E70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     FlpCoalesceMulticastSet @ 0x1C00881B8 (FlpCoalesceMulticastSet.c)
 *     WfpAleProcessSocketOption @ 0x1C0088374 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C0089120 (WfpAlepCopyByteBlob.c)
 *     IppProcessRawData @ 0x1C0089954 (IppProcessRawData.c)
 *     FlpCreateGroup @ 0x1C008A4AC (FlpCreateGroup.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C008BA60 (RngGetBufferRngPoolUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008D408 (IppAddSourcesToMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008D874 (IppAddSourcesToMulticastGroup.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008E97C (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppSetWolParametersWorker @ 0x1C0092F10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0092FDC (IppUpdateWolForAllAddresses.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0094270 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     TcpOptionsForSynSend @ 0x1C0097258 (TcpOptionsForSynSend.c)
 *     TcpGetIsn @ 0x1C00976B8 (TcpGetIsn.c)
 *     IppPktMonRegisterInterface @ 0x1C0099620 (IppPktMonRegisterInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C009D224 (IppFillNeighborParametersUnderLock.c)
 *     TcpCreateSynTcb @ 0x1C00A0938 (TcpCreateSynTcb.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00A169C (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00A173C (Ipv6pConfigureIscsiInterface.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A3360 (IpFlcReturnNetworkAddressList.c)
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 *     FlpRestartPnpEvent @ 0x1C00A55F4 (FlpRestartPnpEvent.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00A5A48 (FlpValidateAndUpdateStatusIndication.c)
 *     IppCreateUnicastRoute @ 0x1C00A642C (IppCreateUnicastRoute.c)
 *     IppProcessAncillaryData @ 0x1C00AADF4 (IppProcessAncillaryData.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00AB1C0 (FlpSetTaskOffloadParameters.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00AB390 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00AB3E0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C00AEC40 (IpGetAllIcmpParameters.c)
 *     IppSetMulticastSessionState @ 0x1C00AEF80 (IppSetMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00AF24C (IppGetMulticastSessionStateSourceList.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00B4400 (WfpAleExtractExplicitCredentials.c)
 *     EQoSCreatePolicyOwner @ 0x1C00B5A7C (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 *     InitializeTelemetryAssertsKM @ 0x1C00BD6D0 (InitializeTelemetryAssertsKM.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C00BD894 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     TcpQueryBinaryValueKey @ 0x1C00C1C70 (TcpQueryBinaryValueKey.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00C8AA0 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00C8BA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00CD454 (AlepCreateRedirectCallbackContext.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IpEnumerateAllNeighbors @ 0x1C00CFE70 (IpEnumerateAllNeighbors.c)
 *     IppBuildFirstHeader @ 0x1C00D028C (IppBuildFirstHeader.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00D0D0E (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     TcpipGetAppNameFromProcess @ 0x1C0128208 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C012854C (TraceFilterEngineStoreFilterRulesInternal.c)
 *     NetioRingBufferPop @ 0x1C012FD30 (NetioRingBufferPop.c)
 *     TcpPlumbWakePattern @ 0x1C01370C0 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0138C54 (TcpSetFastopenPathInfoTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01406FC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0144C88 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0146ED4 (RawCreateAndActivateEndpoint.c)
 *     TlShimInjectRedirectedPacket @ 0x1C014A42C (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C014BAC0 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C014E230 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0152DC0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C015571C (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0155F00 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0156174 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0156B70 (AlepCreateAcceptRedirectRecord.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0159228 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C015A370 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C015E8F8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C015F458 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C01621F4 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0164210 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C0165BB8 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0166DB4 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0166E88 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C01674C8 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C016874C (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0168C84 (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0169158 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C016A2E8 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C016C560 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C016EA6C (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C016FE10 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C0171170 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 *     IppFillPathRodUnderLock @ 0x1C0175460 (IppFillPathRodUnderLock.c)
 *     IppCopySendState @ 0x1C017A0AC (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C017B114 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppReverseGenericAddressArray @ 0x1C017C6B0 (IppReverseGenericAddressArray.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C017D220 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C017D554 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C017D7DC (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C017DD60 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C017E304 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C017EA54 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C017F5B0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C017F63C (IppFillPacketInfoCmsg.c)
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     IppAllocateIpsPacketChain @ 0x1C01878D8 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C018B65C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C018BA4C (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C018BDB4 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C018CC94 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C018CEAC (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C018DB6C (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C018E4D8 (IppCreateReassembly.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     LogIcmpPktmonDrop @ 0x1C019261C (LogIcmpPktmonDrop.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C0193470 (IppFindOrCreateGroupForFragment.c)
 *     IppAddPrefixPolicy @ 0x1C0194030 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0194200 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C01943E4 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0196C28 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C019F288 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C01A3FF0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A50F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A5BFC (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01A6810 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A83D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC630 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01AD1F0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AE1A0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01B037C (FlpAddLocalPortWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01B09E0 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01B0C0C (FlpCreateTcpWolPattern.c)
 *     FlpSetWolPattern @ 0x1C01B2EEC (FlpSetWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01B4EB4 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01B5070 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B5570 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B5A20 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B5B00 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B5FC0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01B6DE0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01B74CC (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01B767C (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01B7F00 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01B7FF0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01B86C0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01B8870 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01BF4BC (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01C1868 (EdpAuditLogApplicationLearningNetwork.c)
 *     FseGetCompleteMessage @ 0x1C01C5860 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01C591C (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01C7D74 (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01C9918 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01C9BBC (IpsLbHandleInterfaceAddition.c)
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01CBAF0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01CCAB0 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01CD520 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01CF01C (SegLibCreateMultiNbNblUsoClone.c)
 *     WppTraceCallback @ 0x1C02407A0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C024126C (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C024228C (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C0244CF0 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0247480 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0259D90 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C025AF48 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C025B290 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C025F16C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C0260C98 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0260D90 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0260F44 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C026613C (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C02661A8 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0266834 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C02668DC (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C026BBA4 (RssPrepareReceiveScaleParameters.c)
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
