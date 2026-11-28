/*
 * XREFs of DefaultSortVersion @ 0x1800358D0
 * Callers:
 *     InitializeInvariantSort @ 0x180011650 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     GetNLSVersionHelper @ 0x180080200 (GetNLSVersionHelper.c)
 *     VersionValue @ 0x1800ACEEC (VersionValue.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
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
      if ( (unsigned int)QueryRegDefaultSortingVersion(v2) && (unsigned int)QueryRegSortVersionDll(v2, 0LL, 0LL) )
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
