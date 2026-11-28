/*
 * XREFs of WfpRestructureHashtable @ 0x1C008B8F0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C015F88C (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C025B6D0 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C025B734 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C025C174 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C025C1B4 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C025C29C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C025CEEC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C025CFCC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C025E688 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C025E8C8 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0268914 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02691DC (IdpQosDeleteFlow.c)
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
