/*
 * XREFs of AleAcquireEndpointLockEx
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
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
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
    {
      ++v10;
    }
    while ( *(_BYTE *)(a3 + v10) );
    v3 = WfpPoolAllocNonPaged(v10 + 1, 'LelA', &v11);
    if ( !v3 )
    {
      do
      {
        ++v9;
      }
      while ( *(_BYTE *)(a3 + v9) );
      WfpStringCchCopyA(a3, v9 + 1, v11);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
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
