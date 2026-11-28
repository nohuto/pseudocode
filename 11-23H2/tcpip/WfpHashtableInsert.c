/*
 * XREFs of WfpHashtableInsert @ 0x1C00696C4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BC3A8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C20E8 (WfpAleInsertProcessInformation.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015D0B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0162A44 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016E7F0 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0170D80 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C0171224 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C01722CC (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01AA2FC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IdpCreateStateEntry @ 0x1C01AD774 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C0266D80 (IPSecInsertInHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0269878 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0273D00 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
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
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"RtlCreateHashTable", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, "WfpHashtableInsert");
  }
  return v3;
}
