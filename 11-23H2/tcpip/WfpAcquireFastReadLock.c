/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C00572E8
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0057164 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C00571F4 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0085640 (WfpAleGetAndReadLockPartition.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009E550 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0171108 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C017149C (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01721EC (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0172590 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C01A6D50 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C01A8324 (IPSecAcquireReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C01A9BB0 (IPsecGetCachedSA.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C01AA450 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01ACFA4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0257560 (IPSecAcquireReadLockConnDb.c)
 *     IPSecLookupSaInbound @ 0x1C0259654 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C0259B7C (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02622D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C02634AC (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0263A4C (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0263D90 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0264C00 (IPSecNsCreateICMPEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0266CDC (IPSecAcquireReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C026A404 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C026AD80 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026F730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0271700 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C02739B4 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0273B90 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02743FC (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02745C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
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
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
