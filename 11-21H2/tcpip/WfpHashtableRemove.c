/*
 * XREFs of WfpHashtableRemove @ 0x1C016EEC8
 * Callers:
 *     WfpAlePreprocessTupleStateEntryDelete @ 0x1C0161F40 (WfpAlePreprocessTupleStateEntryDelete.c)
 *     IPSecDeleteFromHashTable @ 0x1C025B6D0 (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C025C174 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C025C1B4 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C025C29C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C025CEEC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C025E688 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C025E8C8 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0268914 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02691DC (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
