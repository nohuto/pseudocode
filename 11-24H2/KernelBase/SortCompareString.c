/*
 * XREFs of SortCompareString @ 0x18000FCA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  LPARAM v9; // rbx
  LPNLSVERSIONINFO v14; // rdx
  LPARAM *p_lParam; // r8
  __int64 SortNode; // rax
  int v18; // eax
  _QWORD v19[4]; // [rsp+50h] [rbp-38h] BYREF

  v9 = lParam;
  if ( lParam )
  {
    if ( lpLocaleName )
    {
LABEL_9:
      SetLastError_0(0x57u);
      return 0;
    }
    if ( !lpVersionInformation )
      goto LABEL_3;
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    v14 = lpVersionInformation;
    if ( !lpVersionInformation )
    {
LABEL_3:
      if ( !g_definedDefaultSortVersion )
      {
        v19[0] = 32LL;
        memset(&v19[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(v19) && (unsigned int)QueryRegSortVersionDll(v19, 0LL, 0LL) )
          {
            v18 = HIDWORD(v19[0]);
          }
          else
          {
            v18 = 256;
            HIDWORD(v19[0]) = 256;
          }
          dword_1803AE2FC = v18 | 0xFF;
          dword_1803AE300 = v18 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          v9 = lParam;
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_5:
      p_lParam = &lParam;
      if ( !v9 )
        p_lParam = 0LL;
      SortNode = GetSortNode(lpLocaleName, v14, p_lParam);
      if ( SortNode )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNode + 240))(
                 SortNode,
                 dwCmpFlags ^ 0x8000000,
                 lpString1,
                 (unsigned int)cchCount1,
                 lpString2,
                 cchCount2,
                 lpReserved,
                 lParam);
      goto LABEL_9;
    }
    if ( lpVersionInformation->dwNLSVersionInfoSize == 32 || lpVersionInformation->dwNLSVersionInfoSize == 12 )
      goto LABEL_5;
    SetLastError_0(0x7Au);
    return 0;
  }
}
