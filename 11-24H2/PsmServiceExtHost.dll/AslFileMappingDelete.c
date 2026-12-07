/*
 * XREFs of AslFileMappingDelete
 * Callers:
 *     AslFileMappingCreate
 *     SdbCloseDatabaseRead
 *     SdbOpenDatabaseEx
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslFree
 *     RtlFileMapFree
 */

BOOLEAN __fastcall AslFileMappingDelete(__int64 a1)
{
  void *v2; // rdx
  BOOLEAN result; // al

  if ( a1 )
  {
    RtlFileMapFree(a1 + 8);
    v2 = *(void **)(a1 + 64);
    if ( v2 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v2);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, *(void **)a1);
      *(_QWORD *)a1 = 0LL;
    }
    return AslFree(NtCurrentPeb()->ProcessHeap, (void *)a1);
  }
  return result;
}
