/*
 * XREFs of WfpAcquireFastWriteLock
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpEnumStateEntries
 *     IdpProcessStateLookup
 *     IdpQosCreateOrRefFlow
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosUpdateStatistics
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecAcquireWriteLockConnDb
 *     IPSecAcquireWriteLockHashTable
 *     IPSecAcquireWriteLockItomIfdb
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
 *     IPSecHandlePossibleUdpIdle
 *     IPSecInboundSaExpired
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecNotifyStatusHndlr
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecOptionalProcessSaIdle
 *     IPSecPauseOffloadOnInterface
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResumeOffloadOnInterface
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 *     LruCleanupDpcRoutine
 *     ProcessALEForTransportPacket
 *     TlShimDiscoverPhysicalNexthopInterface
 *     UdpCloseEndpoint
 *     WfpAleAcquireCredentialInformation
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleGetAndWriteLockPartition
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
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
 *     WfpDecrementTriggerCountAndQ
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 *     WfpIncrementTriggerCountAndQ
 *     WfpKernelModeTimerInternalCallback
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

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
{
  bool v4; // bl
  __int64 v5; // rcx

  v4 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*a1, a2, 0);
  if ( !v4 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
}
