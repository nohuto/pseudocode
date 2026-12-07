/*
 * XREFs of RtlRemoveEntryHashTable
 * Callers:
 *     SepCleanupMarkedForDeletionEntries
 *     SepDereferenceCachedHandlesEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 *     SepRmDestroyCapTable
 * Callees:
 *     RtlpPopulateContext
 */

BOOLEAN __stdcall RtlRemoveEntryHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry,
        PRTL_DYNAMIC_HASH_TABLE_CONTEXT Context)
{
  unsigned __int64 Signature; // r8
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax

  Signature = Entry->Signature;
  --HashTable->NumEntries;
  if ( Entry->Linkage.Flink == Entry->Linkage.Blink )
  {
    --HashTable->NonEmptyBuckets;
  }
  Flink = Entry->Linkage.Flink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Entry->Linkage.Flink->Blink != Entry
    || (Blink = Entry->Linkage.Blink, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Blink->Flink != Entry) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( Context && !Context->ChainHead )
  {
    RtlpPopulateContext(HashTable, (__int64)Context, Signature);
  }
  return 1;
}
