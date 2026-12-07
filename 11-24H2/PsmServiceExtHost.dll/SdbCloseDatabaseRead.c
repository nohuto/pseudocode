/*
 * XREFs of SdbCloseDatabaseRead
 * Callers:
 *     SdbInitDatabaseEx
 *     SdbpCloseLocalDatabaseEx
 *     SdbpOpenCompressedDatabase
 *     SdbReleaseDatabase
 * Callees:
 *     AslFileMappingDelete
 *     AslFree
 *     AslHashFree
 */

BOOLEAN __fastcall SdbCloseDatabaseRead(__int64 a1)
{
  __int64 v1; // rax
  void *v3; // rdx
  void *v4; // rcx
  void *v5; // rdx

  v1 = *(_QWORD *)(a1 + 2640);
  if ( v1 && *(_DWORD *)(v1 + 16) == 1 )
  {
    v3 = *(void **)(v1 + 8);
    if ( v3 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v3);
    }
    AslFree(NtCurrentPeb()->ProcessHeap, *(void **)(a1 + 2640));
    v4 = *(void **)(a1 + 2648);
    *(_QWORD *)(a1 + 2640) = 0LL;
    if ( v4 )
    {
      AslHashFree(v4);
      *(_QWORD *)(a1 + 2648) = 0LL;
    }
  }
  if ( (*(_BYTE *)(a1 + 24) & 9) == 9 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v5);
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 20) = 0;
    }
  }
  AslFileMappingDelete(*(_QWORD *)a1);
  return AslFree(NtCurrentPeb()->ProcessHeap, (void *)a1);
}
