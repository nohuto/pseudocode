/*
 * XREFs of SortFindString @ 0x1800B5440
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SortFindString(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPARAM v10; // rbx
  __int128 *v16; // rdx
  __int64 *p_sortHandle; // r8
  PVOID SortNode; // rax
  int v19; // eax
  _QWORD v20[4]; // [rsp+50h] [rbp-20h] BYREF

  v10 = sortHandle;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  v16 = (__int128 *)lpVersionInformation;
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !g_definedDefaultSortVersion )
    {
      v20[0] = 32LL;
      memset(&v20[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v20) && QueryRegSortVersionDll((__int64)v20, 0LL, 0) )
        {
          v19 = HIDWORD(v20[0]);
        }
        else
        {
          v19 = 256;
          HIDWORD(v20[0]) = 256;
        }
        dword_1803AE2FC = v19 | 0xFF;
        dword_1803AE300 = v19 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v16 = (__int128 *)&g_defaultSortVersion;
    goto LABEL_8;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_8:
  p_sortHandle = &sortHandle;
  if ( !v10 )
    p_sortHandle = 0LL;
  SortNode = GetSortNode((__int16 *)lpLocaleName, v16, p_sortHandle);
  if ( SortNode )
    return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))SortNode + 31))(
             SortNode,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             pcchFound,
             lpReserved,
             sortHandle);
  SetLastError_0(0x57u);
  return -1;
}
