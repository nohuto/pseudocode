/*
 * XREFs of WfpUpdateHash @ 0x1C00B52A0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B29E8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B6728 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00C7E3C (WfpAleAcquireTokenInformationEx.c)
 *     WfpAleAcquireUserTokenInformation @ 0x1C00C7F18 (WfpAleAcquireUserTokenInformation.c)
 *     WfpAleInsertUserTokenInformation @ 0x1C00C7FE0 (WfpAleInsertUserTokenInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C014B674 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C014B740 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C014BE0C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C014CA00 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C014FC48 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C014FCD0 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0152DC0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0156B3C (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C015E600 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C015E63C (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C0161A00 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01620D8 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01621F4 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C01624CC (WfpAleLookupPeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01631DC (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016329C (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0163498 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C019E470 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0259330 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0259460 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C025C900 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C025CEEC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C025CFCC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C025D110 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C025EB9C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C02653B0 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C02654E8 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0265820 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0265918 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0268CBC (IdpQosComputeHashSignature.c)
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
