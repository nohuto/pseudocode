/*
 * XREFs of AddHashItem
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 * Callees:
 *     LookupItemInHashTable
 */

char *__fastcall AddHashItem(struct _HashTable **a1, const unsigned __int16 *a2)
{
  return LookupItemInHashTable((__int64 *)a1, a2, 1);
}
