/*
 * XREFs of DefaultSortVersion @ 0x18004DA00
 * Callers:
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 *     StrCmpNW @ 0x18004A380 (StrCmpNW.c)
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     StrCmpLogicalW @ 0x18004AB90 (StrCmpLogicalW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180051C20 (StrCmpIW.c)
 *     VersionValue @ 0x18007AE1C (VersionValue.c)
 *     GetNLSVersionHelper @ 0x18007C510 (GetNLSVersionHelper.c)
 *     InitializeInvariantSort @ 0x18008E310 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 */

__int128 *DefaultSortVersion()
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v2[0] = 32LL;
    memset(&v2[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v2) && QueryRegSortVersionDll((__int64)v2, 0LL, 0) )
      {
        v1 = HIDWORD(v2[0]);
      }
      else
      {
        v1 = 256;
        HIDWORD(v2[0]) = 256;
      }
      DWORD1(g_defaultSortVersion) = v1 | 0xFF;
      DWORD2(g_defaultSortVersion) = v1 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
