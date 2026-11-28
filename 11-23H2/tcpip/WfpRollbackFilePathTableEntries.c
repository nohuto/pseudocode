/*
 * XREFs of WfpRollbackFilePathTableEntries @ 0x1C016DFE4
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 */

void WfpRollbackFilePathTableEntries()
{
  PRTL_DYNAMIC_HASH_TABLE v0; // rbx
  __int128 HashTable; // [rsp+20h] [rbp-38h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-28h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // [rsp+60h] [rbp+8h] BYREF

  v0 = filePathTable;
  v4 = 0LL;
  HashTable = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
  *(_QWORD *)&HashTable = v0;
  while ( WfpHashtableIteratorGetNext((__int64)&HashTable, &v4) )
    BYTE4(v4[2].Linkage.Blink) = 0;
  RtlEndEnumerationHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)HashTable,
    (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
}
