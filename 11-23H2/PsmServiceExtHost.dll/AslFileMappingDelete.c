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
 *     RtlFileMapFree
 */

BOOLEAN __fastcall AslFileMappingDelete(PVOID *P)
{
  PVOID v2; // r8
  BOOLEAN result; // al

  if ( P )
  {
    RtlFileMapFree((__int64)(P + 1));
    v2 = P[8];
    if ( v2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      P[8] = 0LL;
    }
    if ( *P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *P);
      *P = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
