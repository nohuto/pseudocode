/*
 * XREFs of AleReleaseEndpointLock @ 0x1C005A66C
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0059EC0 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleEdgeIFsFlushCache @ 0x1C005A204 (AleEdgeIFsFlushCache.c)
 *     AleEdgeIFsCacheAction @ 0x1C005A554 (AleEdgeIFsCacheAction.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083480 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AFED0 (TlShimDirectClassify.c)
 *     WfpGetEpochContext @ 0x1C00B0EA8 (WfpGetEpochContext.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BBD5C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00BE79C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C00CE170 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CE5C0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00DE4A0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00DE5A0 (WfpAleCancelEndpointDeleteNotification.c)
 *     AleHasRedirectRecordForFlow @ 0x1C00DE890 (AleHasRedirectRecordForFlow.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C00DF0E8 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00DF236 (AleEdgeIFsLookupCachedAction.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C015ADD4 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015B250 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0164224 (WfpAlepNotifyEndpointDeletion.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C01654C0 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C0165520 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C0165CAC (AleReleseDeactivateNotifyContext.c)
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 *     AlepInitializeProxyMapping @ 0x1C0166EB4 (AlepInitializeProxyMapping.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0167B9C (WfpAleOnProxyHandleChanged.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C01689EC (WfpAleUpdateEndpointSaIds.c)
 *     WfpAlepQuerySecurity @ 0x1C0168CE8 (WfpAlepQuerySecurity.c)
 *     WfpAleEnumEndpoints @ 0x1C0169AF4 (WfpAleEnumEndpoints.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C016A070 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016A188 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C016A71C (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01704F8 (WfpAleQueryPeerTokenInformation.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0170FD0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A2C68 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01A7FDC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01A8064 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C02581B8 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0260060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02625C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0262D70 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0267398 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  void *v2; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v2 = *(void **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    v3 = v2;
  }
  KeReleaseInStackQueuedSpinLock(a2);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v2 )
      WfpPoolFree(&v3);
  }
}
