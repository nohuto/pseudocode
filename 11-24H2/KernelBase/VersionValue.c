/*
 * XREFs of VersionValue @ 0x18003AE60
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     StrChrIA @ 0x180038CA0 (StrChrIA.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpW @ 0x180039A00 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     StrCmpLogicalW @ 0x180039D50 (StrCmpLogicalW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SortIsDefinedString @ 0x1800FC4B0 (SortIsDefinedString.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 */

__int64 __fastcall VersionValue(int **a1)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // eax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 )
    return 122LL;
  if ( !*a1 )
  {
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
    *a1 = (int *)&g_defaultSortVersion;
    return 0LL;
  }
  v3 = **a1;
  if ( v3 == 12 )
    return 0LL;
  result = 0LL;
  if ( v3 != 32 )
    return 122LL;
  return result;
}
