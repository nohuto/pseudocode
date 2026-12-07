/*
 * XREFs of WfpPoolAllocNonPaged
 * Callers:
 *     AleAcquireEndpointLockEx
 *     AleDuplicateDeactivateNotifyContext
 *     AlepAllocateCloneAcceptRedirectLayerData
 *     AlepAllocateCloneBindRedirectLayerData
 *     AlepAllocateCloneConnectRedirectLayerData
 *     AlepCreateAcceptRedirectRecord
 *     AlepCreateRedirectCallbackContext
 *     AlepCreateRedirectRecord
 *     AlepDuplicateBindRedirectLayerData
 *     AlepDuplicateBindRequestInspectContext
 *     AlepDuplicateConnectRedirectLayerData
 *     AlepDuplicateConnectRequestInspectContext
 *     AlepInitializeProxyMapping
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRequestTcpConnectionAbort
 *     FindPermittedPorts
 *     HandOffIpsecStateToAleEntry
 *     InetInspectReceiveTcpDatagram
 *     InetStartInspectionModule
 *     InitializeEndpointContextFromParentContext
 *     IppInspectLocalDatagramsOut
 *     IPsecAllocateAndFillRebalanceContext
 *     IPSecAllocateOffloadSaAdd
 *     IPSecAllocateOffloadSaDelete
 *     IPSecCopyKeyModuleBlob
 *     IPsecCopyRemoteTokensFromPublicArray
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateHashTable
 *     IPsecCreatePktPendCtxt
 *     IPsecFwAddFlowContext
 *     IPsecHandleAuthFailureInbound
 *     IPSecInitializePacketBatchQueue
 *     IPsecInitializePerProcPacketQueuesList
 *     IPSecInitializeSchedulerModule
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPsecInsertInSaList
 *     IPsecInsertNewSeqRange
 *     IPSecPlumbSa
 *     IPsecQueueAsyncPendComplete
 *     IPsecStartOffload
 *     IPSecUpdateFlowHandleStateOnSa
 *     LruCleanupDpcRoutine
 *     MIDL_user_allocate
 *     NlShimCacheMatchedFwLayerFilterList
 *     ReadExemptPortRangeList
 *     SetFirewallAuditMetadata
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TlShimCacheMatchedFilterList
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimInjectRedirectedPacket
 *     TlShimOptionalReauthorizeConnection
 *     UdpCloseEndpoint
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAuditEvent
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleAuthorizeListen
 *     WfpAleAuthorizePromiscuousMode
 *     WfpAleAuthorizeRAW
 *     WfpAleAuthorizeSend
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleExtractExplicitCredentials
 *     WfpAleFastUdpInspection
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAleInitializeWaitRef
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTupleStateEntry
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepAuthTelemetry
 *     WfpAlepCopyCredentialData
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepEndpointCleanup
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSetSecurity
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleStreamLayerChanged
 *     WfpAppTriggerCopySid
 *     WfpBufferCopy
 *     WfpCopyTriggerProcessEntryList
 *     WfpCopyTriggerTimeEntryList
 *     WfpCreateAndInsertOrderEntry
 *     WfpCreateNrptEventSD
 *     WfpCreateProcessNotifyRoutine
 *     WfpGetMD5HashBytes
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpHistogramCreate
 *     WfpIncrementTriggerCountAndQ
 *     WfpIpAddressCheckAndAdd
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpPacketQueueInit
 *     WfpQueueFwdPacket
 *     WfpQueueRcvPacket
 *     WfpRegNotifyCreate
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpVpnCalloutClassifyV4
 *     WfpVpnCalloutClassifyV6
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnQueueDisconnectWorkItem
 *     WfpVpnSetStateDisconnected
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpPoolAllocNonPaged(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3)
{
  __int64 v4; // rdi
  PVOID Pool2; // rax
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
  *a3 = Pool2;
  if ( !Pool2 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, "ExAllocatePool2", -1073741801);
    v4 = v8;
    if ( v8 )
    {
      WfpReportError(v8, "WfpPoolAllocNonPaged");
    }
  }
  return v4;
}
