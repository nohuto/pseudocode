/*
 * XREFs of WfpHashtableInsert
 * Callers:
 *     AlepCreateRedirectRecord
 *     IdpCreateStateEntry
 *     IdpQosCreateFlow
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPsecCreateFwdStateHelper
 *     IPSecInsertInHashTable
 *     IPSecInsertInS2STunnelInterfaceTable
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertEndpoint
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepFlowEstablishedNotification
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  ULONG_PTR Signature; // r8
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax

  Signature = a2->Signature;
  v3 = 0LL;
  if ( !Signature )
  {
    Signature = -1LL;
    a2->Signature = -1LL;
  }
  if ( !RtlInsertEntryHashTable(a1, a2, Signature, 0LL) )
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, "RtlCreateHashTable", -1073741801);
    v3 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "WfpHashtableInsert");
    }
  }
  return v3;
}
