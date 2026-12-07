/*
 * XREFs of WfpRestructureHashtable
 * Callers:
 *     AlepCreateRedirectRecord
 *     IdpCreateStateEntry
 *     IdpDeleteStateEntry
 *     IdpQosCreateFlow
 *     IdpQosDeleteFlow
 *     IPsecCreateFwdStateHelper
 *     IPSecDeleteFromHashTable
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecInsertInHashTable
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecRemoveOutboundSaFromTrafficIndex
 *     IPSecRemoveSAFromSPIIndex
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepFlowEstablishedNotification
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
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
      {
        break;
      }
      v4 = HashTable->TableSize;
    }
    while ( NumEntries > 3 * v4 );
  }
  else if ( NumEntries < TableSize )
  {
    do
    {
      LOBYTE(v4) = RtlContractHashTable(HashTable);
    }
    while ( (_BYTE)v4 && NumEntries < HashTable->TableSize );
  }
  return v4;
}
