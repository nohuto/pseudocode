/*
 * XREFs of AleReleaseEndpointLock @ 0x1C0088FDC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleProcessSocketOption @ 0x1C0088374 (WfpAleProcessSocketOption.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0088820 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C00A9BF0 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleEdgeIFsCacheAction @ 0x1C00AD4B4 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C00ADD70 (AleEdgeIFsFlushCache.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00B3488 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C00C32A0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpGetEpochContext @ 0x1C00CDD7E (WfpGetEpochContext.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00CEDA0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00CEEA0 (WfpAleCancelEndpointDeleteNotification.c)
 *     AleHasRedirectRecordForFlow @ 0x1C00CF0E0 (AleHasRedirectRecordForFlow.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C00CF5E8 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00CF736 (AleEdgeIFsLookupCachedAction.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C0147E50 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0148580 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0154780 (WfpAlepNotifyEndpointDeletion.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C0155BF0 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C0155C50 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C01563CC (AleReleseDeactivateNotifyContext.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 *     AlepInitializeProxyMapping @ 0x1C01575D0 (AlepInitializeProxyMapping.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0158290 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0158788 (WfpAleOnProxyHandleChanged.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0159708 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAlepQuerySecurity @ 0x1C0159A08 (WfpAlepQuerySecurity.c)
 *     WfpAleEnumEndpoints @ 0x1C015A874 (WfpAleEnumEndpoints.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C015ADF4 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C015B4A0 (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0161FA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0194E28 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0199EAC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0199F34 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C024CB94 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0254B30 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0257054 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02577C8 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C025BD38 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C025BE80 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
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
