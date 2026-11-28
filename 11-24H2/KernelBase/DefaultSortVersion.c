/*
 * XREFs of DefaultSortVersion @ 0x18003ADA0
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpW @ 0x180039A00 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     InitializeInvariantSort @ 0x180096BC0 (InitializeInvariantSort.c)
 *     MakeSortHashNode @ 0x180096C10 (MakeSortHashNode.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800BC6A0 (IsIcuSortingDefaultEnabled.c)
 *     GetNLSVersionHelper @ 0x1800F9968 (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 */

void *DefaultSortVersion()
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
      dword_1803AE2FC = v1 | 0xFF;
      dword_1803AE300 = v1 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
