/*
 * XREFs of WfpUpdateHash
 * Callers:
 *     AlepComputeRedirectRecordSignature
 *     IdpComputeHashSignature
 *     IdpQosComputeHashSignature
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecFwdStateComputeHashSignature
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecNsConnHostInfoHashCalculationCallback
 *     IPSecNsConnWireInfoHashCalculationCallback
 *     IPSecSALarvalHashCalculationCallbackV4
 *     IPSecSALarvalHashCalculationCallbackV6
 *     IPSecSASPIHashCalculationCallback
 *     IPSecSATrafficHashCalculationCallbackV4
 *     IPSecSATrafficHashCalculationCallbackV6
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleAcquireCredentialInformation
 *     WfpAleAcquirePeerInformation
 *     WfpAleAcquireProcessInformation
 *     WfpAleAcquireTokenInformation
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleComputeTupleHash
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleLookupPeerInformation
 *     WfpAleReleaseTokenInformationById
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 *     WfpGetTransportSpecificTuplePacketHash
 *     WfpGetTuplePacketHash
 *     WfpHashAppSid
 *     WfpHashFilePath
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpQueueHashV4Header
 *     WfpQueueHashV6Header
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
