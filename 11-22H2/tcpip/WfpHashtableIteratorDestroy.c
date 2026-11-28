/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C017C6B4
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C0265EA8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02689E0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C027288C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C027314C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
