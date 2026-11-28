/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C0056B58
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00569D4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0056A64 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0084CA0 (WfpAleGetAndReadLockPartition.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009DDD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0170498 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C017082C (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C017157C (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0171920 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C01A5ED0 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C01A7470 (IPSecAcquireReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C01A8D00 (IPsecGetCachedSA.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C01A95A0 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01AC0F4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0256560 (IPSecAcquireReadLockConnDb.c)
 *     IPSecLookupSaInbound @ 0x1C0258654 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0258828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C0258B7C (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02612D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C0262478 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0262A18 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0262D5C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0263BD0 (IPSecNsCreateICMPEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0265CAC (IPSecAcquireReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C02693B4 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0269D30 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026E6E0 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C02706B0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0270DE4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C02729B4 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0272B90 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02733FC (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02735C0 (IdpQosVerifyPerIPIdleCallback.c)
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
