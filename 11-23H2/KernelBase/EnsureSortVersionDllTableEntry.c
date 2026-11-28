/*
 * XREFs of EnsureSortVersionDllTableEntry @ 0x1800117F8
 * Callers:
 *     GetSortVersionHandle @ 0x1800117A8 (GetSortVersionHandle.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x1800118A0 (GetSortVersionDllTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x180143258 (CleanupSortVersionDllTableEntry.c)
 */

__int64 __fastcall EnsureSortVersionDllTableEntry(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 SortVersionDllTableEntry; // rdi
  int v5; // ecx
  _QWORD *v6; // rax

  result = GetSortVersionDllTableEntry(a1);
  if ( !result )
  {
    result = CreateSortVersionDllTableEntry();
    v3 = result;
    if ( result )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a1);
      if ( !SortVersionDllTableEntry )
      {
        v5 = 0;
        v6 = g_pSortVersionDlls;
        while ( *v6 )
        {
          ++v5;
          if ( (__int64)++v6 >= (__int64)&IoStatusRegChange )
            goto LABEL_7;
        }
        g_pSortVersionDlls[v5] = v3;
LABEL_7:
        if ( v5 != 10 )
        {
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          return v3;
        }
        SortVersionDllTableEntry = 0LL;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      CleanupSortVersionDllTableEntry(v3);
      return SortVersionDllTableEntry;
    }
  }
  return result;
}
