/*
 * XREFs of WfpAlePreprocessTupleStateEntryDelete
 * Callers:
 *     <none>
 * Callees:
 *     WfpHashtableRemove
 */

BOOLEAN __fastcall WfpAlePreprocessTupleStateEntryDelete(__int64 a1)
{
  return WfpHashtableRemove(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 - 24));
}
