/*
 * XREFs of WfpUpdateHash @ 0x1C00695FC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BC3A8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C20E8 (WfpAleInsertProcessInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C015C8D8 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C015C9A4 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015D0B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015DCBC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C015F538 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C015F5C0 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0162A44 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01663D4 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C016D4F4 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C016D530 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C0170A34 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0171108 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0171224 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C017149C (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01721EC (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C01722CC (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01723A4 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0172590 (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C017278C (WfpAleAcquireCredentialInformation.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01AA1D4 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01AA2FC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C01AA450 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpComputeHashSignature @ 0x1C01AD730 (IdpComputeHashSignature.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C02575D0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0257798 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0264990 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0264AC0 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0269D94 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0270650 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0270A4C (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0270B44 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0273CC0 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
