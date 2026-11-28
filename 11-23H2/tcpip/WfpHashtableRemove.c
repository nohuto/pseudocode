/*
 * XREFs of WfpHashtableRemove @ 0x1C017D398
 * Callers:
 *     WfpAlePreprocessTupleStateEntryDelete @ 0x1C0170F70 (WfpAlePreprocessTupleStateEntryDelete.c)
 *     IPSecDeleteFromHashTable @ 0x1C0266D1C (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02677EC (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C026782C (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0267914 (IPSecRemoveSAFromSPIIndex.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0269878 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0269ABC (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0273914 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0273D00 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02741D4 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
