/*
 * XREFs of WfpUpdateHash @ 0x1C0068D84
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BBA78 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C17B8 (WfpAleInsertProcessInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C015BD18 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C015BDE4 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015C4F0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015D0FC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C015E978 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C015EA00 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0161DD4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0165764 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C016C884 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C016C8C0 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C016FDC4 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0170498 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01705B4 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C017082C (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C017157C (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C017165C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0171734 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0171920 (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0171B1C (WfpAleAcquireCredentialInformation.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01A9324 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01A944C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C01A95A0 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpComputeHashSignature @ 0x1C01AC880 (IdpComputeHashSignature.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C02565D0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0256798 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0263960 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0263A90 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0268D44 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C026F600 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C026F9FC (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C026FAF4 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0272CC0 (IdpQosComputeHashSignature.c)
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
