/*
 * XREFs of AleReleaseEndpointLock @ 0x1C0059EEC
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026618 (WfpAleAuthorizeConnectComplete.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054798 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0059740 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleEdgeIFsFlushCache @ 0x1C0059A84 (AleEdgeIFsFlushCache.c)
 *     AleEdgeIFsCacheAction @ 0x1C0059DD4 (AleEdgeIFsCacheAction.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpGetEpochContext @ 0x1C00B0578 (WfpGetEpochContext.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B0AB4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C00BAFDC (WfpAlepSetSecurity.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BB42C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00BDE6C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C00CD840 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CDC90 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00DD760 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00DD860 (WfpAleCancelEndpointDeleteNotification.c)
 *     AleHasRedirectRecordForFlow @ 0x1C00DDB50 (AleHasRedirectRecordForFlow.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C00DE3A8 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00DE4F6 (AleEdgeIFsLookupCachedAction.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C015A214 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015A690 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C01635B4 (WfpAlepNotifyEndpointDeletion.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C0164850 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C01648B0 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C016503C (AleReleseDeactivateNotifyContext.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 *     AlepInitializeProxyMapping @ 0x1C0166244 (AlepInitializeProxyMapping.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0166F2C (WfpAleOnProxyHandleChanged.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0167D7C (WfpAleUpdateEndpointSaIds.c)
 *     WfpAlepQuerySecurity @ 0x1C0168078 (WfpAlepQuerySecurity.c)
 *     WfpAleEnumEndpoints @ 0x1C0168E84 (WfpAleEnumEndpoints.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0169400 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0169518 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C0169AAC (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016F888 (WfpAleQueryPeerTokenInformation.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0170360 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A1F08 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01A7128 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01A71B0 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C02571B8 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C025F060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02615C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0266368 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02664C0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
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
