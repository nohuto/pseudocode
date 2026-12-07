/*
 * XREFs of FindHashItem
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     Shell_GetCachedImageIndexW
 * Callees:
 *     LookupItemInHashTable
 */

char *__fastcall FindHashItem(struct _HashTable **a1, const unsigned __int16 *a2)
{
  return LookupItemInHashTable((__int64 *)a1, a2, 0);
}
