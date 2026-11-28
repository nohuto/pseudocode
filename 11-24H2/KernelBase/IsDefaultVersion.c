/*
 * XREFs of IsDefaultVersion @ 0x180011DC0
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180097228 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v2; // ebx
  int v4; // eax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 )
    return 1LL;
  v2 = 0;
  if ( !g_definedDefaultSortVersion )
  {
    v5[0] = 32LL;
    memset(&v5[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v5) && QueryRegSortVersionDll((__int64)v5, 0LL, 0) )
      {
        v4 = HIDWORD(v5[0]);
      }
      else
      {
        v4 = 256;
        HIDWORD(v5[0]) = 256;
      }
      dword_1803AE2FC = v4 | 0xFF;
      dword_1803AE300 = v4 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  LOBYTE(v2) = ((dword_1803AE2FC ^ *(_DWORD *)(a1 + 4)) & 0xFFFFFF00) == 0;
  return v2;
}
