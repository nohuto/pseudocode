/*
 * XREFs of WfpHashtableRemove @ 0x1C017C6D8
 * Callers:
 *     WfpAlePreprocessTupleStateEntryDelete @ 0x1C0170300 (WfpAlePreprocessTupleStateEntryDelete.c)
 *     IPSecDeleteFromHashTable @ 0x1C0265CEC (IPSecDeleteFromHashTable.c)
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

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
