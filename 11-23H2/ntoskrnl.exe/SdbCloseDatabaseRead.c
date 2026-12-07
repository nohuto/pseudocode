/*
 * XREFs of SdbCloseDatabaseRead
 * Callers:
 *     SdbInitDatabaseInMemory
 *     SdbpCloseLocalDatabaseEx
 *     SdbpOpenCompressedDatabase
 *     SdbReleaseDatabase
 * Callees:
 *     AslFileMappingDelete
 *     AslHashFree
 *     ExFreePoolWithTag
 */

void __fastcall SdbCloseDatabaseRead(_QWORD *P)
{
  __int64 v1; // rax
  int v3; // eax
  void *v4; // rcx
  void *v5; // rcx
  int *v6; // rcx
  void *v7; // rcx

  v1 = P[330];
  if ( v1 && *(_DWORD *)(v1 + 16) == 1 )
  {
    v4 = *(void **)(v1 + 8);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'tpPA');
    }
    v5 = (void *)P[330];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'tpPA');
    }
    P[330] = 0LL;
    v6 = (int *)P[331];
    if ( v6 )
    {
      AslHashFree(v6);
      P[331] = 0LL;
    }
  }
  v3 = *((_DWORD *)P + 6);
  if ( (v3 & 8) != 0 && (v3 & 1) != 0 )
  {
    v7 = (void *)P[1];
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'tpPA');
      P[1] = 0LL;
      *((_DWORD *)P + 5) = 0;
    }
  }
  AslFileMappingDelete((PVOID *)*P);
  ExFreePoolWithTag(P, 'tpPA');
}
