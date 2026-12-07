/*
 * XREFs of AleReleaseEndpointLock
 * Callers:
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleHasRedirectRecordForFlow
 *     AlepCreateRedirectRecord
 *     AlepInitializeProxyMapping
 *     AleProxiedEndpointRegisterForExitingEndpoint
 *     AleProxiedEndpointUnRegisterForExitingEndpoint
 *     AleReleseDeactivateNotifyContext
 *     HandOffAuthFwIpsecStateToAleEntry
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     ProcessALEForTransportPacket
 *     ProcessConnectedUdpRedirect
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     TcpBeginTcbSend
 *     TlShimDirectClassify
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAcquireStackEndpoint
 *     WfpAleActivatePendedEndpoint
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEnumEndpoints
 *     WfpAleFastUdpInspection
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOnProxyHandleChanged
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepNotifyEndpointDeletion
 *     WfpAlepQuerySecurity
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleProcessSocketOption
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpAleSetSecurityRealmIdOnEndpoint
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpAleStreamLayerChanged
 *     WfpAleUpdateEndpointSaIds
 *     WfpGetEpochContext
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpRepartitionRemoteEndPointbHashTable
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpPoolFree
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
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
    {
      WfpPoolFree(&v3);
    }
  }
}
