/*
 * XREFs of WfpReleaseFastWriteLock
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpEnumStateEntries
 *     IdpProcessStateLookup
 *     IdpQosCreateOrRefFlow
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosUpdateStatistics
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecAddOutboundSaHndlr
 *     IPsecCacheSA
 *     IPsecCacheTLShimEpoch
 *     IPsecCreateFwdState
 *     IPsecDeleteAllFwdStateEntries
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPSecDestroyInboundPacketContext
 *     IPsecGetCachedSA
 *     IPsecGetCachedTLShimEpoch
 *     IPSecHandlePossibleUdpIdle
 *     IPSecInboundSaExpired
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IpSecIsIcmpNeeded
 *     IPsecLookupFwdState
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecLookupSaInbound
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecNotifyStatusHndlr
 *     IPSecNsCreateICMPEntry
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 *     IPSecOptionalProcessSaIdle
 *     IPSecPauseOffloadOnInterface
 *     IPSecPendOrCopyPacket
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecReleaseReadLockConnDb
 *     IPSecReleaseReadLockItomIfdb
 *     IPSecReleaseWriteLockHashTable
 *     IPSecReleaseWriteLockItomIfdb
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResumeOffloadOnInterface
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 *     IPsecVerifyFwdStateIdleCallback
 *     LruCleanupDpcRoutine
 *     ProcessALEForTransportPacket
 *     TlShimDiscoverPhysicalNexthopInterface
 *     UdpCloseEndpoint
 *     WfpAleAcquireCredentialInformation
 *     WfpAleAcquirePeerInformation
 *     WfpAleAcquireProcessInformation
 *     WfpAleAcquireTokenInformation
 *     WfpAleActivatePendedEndpoint
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAleFastUdpInspection
 *     WfpAleGetAndReadLockPartition
 *     WfpAleGetAndWriteLockPartition
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAleLookupPeerInformation
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlePartitionProcessorAddHandler
 *     WfpAlepDeletePeerTarget
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAlepRemoveProcessInformation
 *     WfpAleReleaseCredentialInformation
 *     WfpAleReleasePeerInformation
 *     WfpAleReleaseTokenInformationById
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAppTriggerPerformUpcall
 *     WfpCreateProcessNotifyRoutine
 *     WfpDecrementTriggerCountAndQ
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 *     WfpIncrementTriggerCountAndQ
 *     WfpKernelModeTimerInternalCallback
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpStartTimer
 *     WfpStopTimer
 *     WfpVpnAppTriggerBfeStateChangeCallback
 *     WfpVpnAppTriggerUninit
 *     WfpVpnConfigureParameters
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnHandleCalloutClassify
 *     WfpVpnHandleCalloutNotify
 *     WfpVpnHandleFlowDelete
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptEventInitWorkItemHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnResetNrptTrigger
 *     WfpVpnSetStateDisconnected
 *     WfpVpnUninitNrptTriggerInternal
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseFastWriteLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rcx

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
    {
      *v4 = 0;
    }
  }
  NdisReleaseRWLock(*a1, a2);
}
