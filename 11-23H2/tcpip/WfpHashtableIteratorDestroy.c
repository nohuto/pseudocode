/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C017D374
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C0266ED8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0269A30 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C027388C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C027414C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
