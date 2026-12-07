/*
 * XREFs of WfpHashtableRemove
 * Callers:
 *     IdpDeleteStateEntry
 *     IdpQosCreateFlow
 *     IdpQosDeleteFlow
 *     IPsecCreateFwdStateHelper
 *     IPSecDeleteFromHashTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecRemoveOutboundSaFromTrafficIndex
 *     IPSecRemoveSAFromSPIIndex
 *     WfpAlePreprocessTupleStateEntryDelete
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
