/*
 * XREFs of AslFileMappingDelete
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     SdbCloseDatabaseRead
 *     SdbGetDatabaseMatch
 *     SdbOpenDatabaseEx
 *     SdbpCheckKObject
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     ExFreePoolWithTag
 *     RtlFileMapFree
 */

void __fastcall AslFileMappingDelete(PVOID *P)
{
  PVOID v2; // rcx

  if ( P )
  {
    RtlFileMapFree((__int64)(P + 1));
    v2 = P[9];
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'tpPA');
      P[9] = 0LL;
    }
    if ( *P )
    {
      ExFreePoolWithTag(*P, 'tpPA');
      *P = 0LL;
    }
    ExFreePoolWithTag(P, 'tpPA');
  }
}
