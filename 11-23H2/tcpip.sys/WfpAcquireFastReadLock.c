/*
 * XREFs of WfpAcquireFastReadLock
 * Callers:
 *     IdpProcessStateLookup
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IPSecAcquireReadLockConnDb
 *     IPSecAcquireReadLockHashTable
 *     IPSecAcquireReadLockItomIfdb
 *     IPsecGetCachedSA
 *     IPsecGetCachedTLShimEpoch
 *     IpSecIsIcmpNeeded
 *     IPsecLookupFwdState
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecLookupSaInbound
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNsCreateICMPEntry
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 *     IPSecPendOrCopyPacket
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPsecVerifyFwdStateIdleCallback
 *     WfpAleAcquirePeerInformation
 *     WfpAleAcquireProcessInformation
 *     WfpAleAcquireTokenInformation
 *     WfpAleFastUdpInspection
 *     WfpAleGetAndReadLockPartition
 *     WfpAleLookupPeerInformation
 *     WfpAleMatchStatefulEndpoint
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
{
  bool v4; // bl
  __int64 v5; // rcx

  v4 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*a1, a2, 0);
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
