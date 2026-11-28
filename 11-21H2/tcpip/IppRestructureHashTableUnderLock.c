/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C0003484
 * Callers:
 *     IppInsertNeighbor @ 0x1C0002FAC (IppInsertNeighbor.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 *     IppInsertReassembly @ 0x1C018E9E0 (IppInsertReassembly.c)
 * Callees:
 *     <none>
 */

char __fastcall IppRestructureHashTableUnderLock(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG v2; // eax
  int v3; // edi

  v2 = 4 * HashTable->NonEmptyBuckets;
  v3 = 8;
  if ( HashTable->NumEntries > v2 )
  {
    do
    {
      LOBYTE(v2) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v2 )
        break;
      --v3;
      v2 = 4 * HashTable->NonEmptyBuckets;
      if ( HashTable->NumEntries <= v2 )
        break;
    }
    while ( v3 );
  }
  return v2;
}
