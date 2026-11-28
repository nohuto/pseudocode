/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C016EE6C
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C025B888 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C025E83C (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C026888C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0269154 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
