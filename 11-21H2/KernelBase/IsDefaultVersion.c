/*
 * XREFs of IsDefaultVersion @ 0x18004DA80
 * Callers:
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     SortGetToken @ 0x18007AD88 (SortGetToken.c)
 *     CreateSortVersionDllTableEntry @ 0x18008E904 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v2; // edi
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
      DWORD1(g_defaultSortVersion) = v4 | 0xFF;
      DWORD2(g_defaultSortVersion) = v4 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( ((DWORD1(g_defaultSortVersion) ^ *(_DWORD *)(a1 + 4)) & 0xFFFFFF00) == 0 )
    return 1;
  return v2;
}
