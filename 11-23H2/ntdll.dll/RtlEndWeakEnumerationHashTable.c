/*
 * XREFs of RtlEndWeakEnumerationHashTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlEndEnumerationHashTable
 */

// attributes: thunk
void RtlEndWeakEnumerationHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable, PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  RtlEndEnumerationHashTable(HashTable, Enumerator);
}
