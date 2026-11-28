/*
 * XREFs of AleAcquireEndpointLockEx @ 0x1C0059F38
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
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 */

struct _KTHREAD *__fastcall AleAcquireEndpointLockEx(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle, __int64 a3)
{
  __int64 v3; // rbp
  struct _KTHREAD *result; // rax
  bool v8; // zf
  __int64 v9; // rbx
  __int64 v10; // rcx
  struct _KTHREAD *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  if ( gAleDebugEnabled )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_BYTE *)(a3 + v10) );
    v3 = WfpPoolAllocNonPaged(v10 + 1, 0x4C656C41u, (__int64 *)&v11);
    if ( !v3 )
    {
      do
        ++v9;
      while ( *(_BYTE *)(a3 + v9) );
      WfpStringCchCopyA(a3, v9 + 1, v11);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  result = KeGetCurrentThread();
  v8 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)result;
  if ( v8 && !v3 )
  {
    result = v11;
    SpinLock[3] = (KSPIN_LOCK)v11;
  }
  return result;
}
