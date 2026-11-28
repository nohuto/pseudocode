/*
 * XREFs of WfpRestructureHashtable @ 0x1C0054E4C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027010 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0050F14 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016DB80 (WfpSetVpnTriggerSids.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01A9324 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01A944C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IdpCreateStateEntry @ 0x1C01AC8C4 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0265CEC (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C0265D50 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02667BC (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C02667FC (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C02668E4 (IPSecRemoveSAFromSPIIndex.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0268828 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0268A6C (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0272914 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0272D00 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02731D4 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpRestructureHashtable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG NumEntries; // edi
  ULONG TableSize; // ecx
  ULONG v4; // eax

  NumEntries = HashTable->NumEntries;
  TableSize = HashTable->TableSize;
  LOBYTE(v4) = 3 * TableSize;
  if ( NumEntries > 3 * TableSize )
  {
    do
    {
      LOBYTE(v4) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v4 )
        break;
      v4 = HashTable->TableSize;
    }
    while ( NumEntries > 3 * v4 );
  }
  else if ( NumEntries < TableSize )
  {
    do
      LOBYTE(v4) = RtlContractHashTable(HashTable);
    while ( (_BYTE)v4 && NumEntries < HashTable->TableSize );
  }
  return v4;
}
