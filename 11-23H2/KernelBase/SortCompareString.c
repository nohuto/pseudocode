/*
 * XREFs of SortCompareString @ 0x180033D60
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     FindSortHashNode @ 0x1800363E0 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     GetSortNodeFromToken @ 0x1800AC484 (GetSortNodeFromToken.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  LPARAM v9; // r15
  LPNLSVERSIONINFO v11; // rbx
  unsigned __int16 *v13; // r14
  LPCWSTR *p_lParam; // rsi
  __int64 *p_dwNLSVersion; // rax
  __int128 v16; // xmm0
  __int64 v17; // rax
  DWORD dwNLSVersion; // edi
  __int64 SortNodeFromToken; // rax
  __int64 v21; // r14
  int v22; // eax
  __int128 v23; // xmm1
  DWORD dwDefinedVersion; // eax
  int v25; // r10d
  const wchar_t *v26; // r8
  __int16 *v27; // r9
  __int16 v28; // cx
  __int16 v29; // dx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  PVOID Context; // [rsp+58h] [rbp-69h] BYREF
  LPVOID v35; // [rsp+68h] [rbp-59h]
  LPCWCH v36; // [rsp+70h] [rbp-51h]
  __int128 v37; // [rsp+78h] [rbp-49h] BYREF
  __int64 v38; // [rsp+88h] [rbp-39h]
  __int64 v39; // [rsp+90h] [rbp-31h]
  __int128 v40; // [rsp+98h] [rbp-29h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-19h]

  v9 = lParam;
  v11 = lpVersionInformation;
  v36 = lpString2;
  v13 = (unsigned __int16 *)lpLocaleName;
  v35 = lpReserved;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_74;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v37 = 0x20uLL;
      v38 = 0LL;
      v39 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(&v37) && (unsigned int)QueryRegSortVersionDll(&v37, 0LL, 0LL) )
        {
          v22 = DWORD1(v37);
        }
        else
        {
          v22 = 256;
          DWORD1(v37) = 256;
        }
        DWORD1(g_defaultSortVersion) = v22 | 0xFF;
        DWORD2(g_defaultSortVersion) = v22 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
LABEL_5:
  p_lParam = (LPCWSTR *)&lParam;
  if ( !v9 )
    p_lParam = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( p_lParam )
  {
    lpLocaleName = *p_lParam;
    if ( *p_lParam )
    {
      SortNodeFromToken = GetSortNodeFromToken();
      goto LABEL_23;
    }
  }
  if ( (v11->dwNLSVersion & 0xFFFFFF) == 0 )
  {
    if ( v11->dwNLSVersionInfoSize < 0x20 )
    {
      dwDefinedVersion = v11->dwDefinedVersion;
      *(_QWORD *)&v40 = *(_QWORD *)&v11->dwNLSVersionInfoSize;
      DWORD2(v40) = dwDefinedVersion;
    }
    else
    {
      v23 = *(_OWORD *)&v11[1].dwNLSVersion;
      v40 = *(_OWORD *)&v11->dwNLSVersionInfoSize;
      v41 = v23;
    }
    v11 = (LPNLSVERSIONINFO)&v40;
    ResolveSortParadigm(&v40);
  }
  if ( v11->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
  v16 = *(_OWORD *)p_dwNLSVersion;
  v17 = *p_dwNLSVersion - NLS_GUID_NULL;
  v37 = v16;
  if ( !v17 )
    v17 = *((_QWORD *)&v37 + 1);
  if ( v17 )
  {
    v13 = 0LL;
    if ( v11->dwNLSVersion - 393728 <= 0xFEF9FDFF
      || (unsigned int)IsMinwinVersion((__int64)v11, *(__int64 *)&dwCmpFlags) )
    {
      goto LABEL_20;
    }
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v13 )
    {
      if ( !*v13 )
      {
        dwNLSVersion = v11->dwNLSVersion;
        if ( ((*(_DWORD *)(DefaultSortVersion(lpLocaleName, *(_QWORD *)&dwCmpFlags) + 4) ^ dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
          SortNodeFromToken = g_pInvariantSort;
          Context = (PVOID)g_pInvariantSort;
          if ( g_pInvariantSort )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                     SortNodeFromToken,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v36,
                     cchCount2,
                     v35,
                     v9);
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
          SortNodeFromToken = (__int64)Context;
LABEL_23:
          if ( !SortNodeFromToken )
            goto LABEL_74;
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                   SortNodeFromToken,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v36,
                   cchCount2,
                   v35,
                   v9);
        }
LABEL_20:
        SortNodeFromToken = FindSortHashNode(v13, v11, p_lParam);
        if ( !SortNodeFromToken )
          SortNodeFromToken = MakeSortHashNode(v13, (__int64)v11, (__int64)p_lParam);
        v9 = lParam;
        goto LABEL_23;
      }
      if ( *v13 != 33 )
        goto LABEL_20;
      v25 = 85;
      v26 = L"!x-sys-default-locale";
      v27 = (__int16 *)v13;
      while ( 1 )
      {
        v28 = *v27;
        if ( !*v27 )
          break;
        v29 = *v26;
        if ( !*v26 )
          goto LABEL_20;
        if ( (unsigned __int16)(v28 - 65) <= 0x19u )
          v28 |= 0x20u;
        if ( (unsigned __int16)(v29 - 65) <= 0x19u )
          v29 |= 0x20u;
        if ( v28 == 95 )
          v28 = 45;
        if ( v29 == 95 )
          v29 = 45;
        if ( v28 != v29 )
          goto LABEL_20;
        --v25;
        ++v27;
        ++v26;
        if ( v25 <= 0 )
        {
          if ( *v27 )
            goto LABEL_20;
          break;
        }
      }
      if ( *v26 )
        goto LABEL_20;
      if ( (unsigned int)IsDefaultVersion(v11) )
      {
        SortNodeFromToken = g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                   SortNodeFromToken,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v36,
                   cchCount2,
                   v35,
                   v9);
        v32 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v32 = gpSysLocHashN;
        }
        DefaultSortVersion(v31, v30);
        SortNodeFromToken = GetSortNode(*(unsigned __int16 **)(v32 + 32));
        g_pSystemDefaultSort = SortNodeFromToken;
        if ( SortNodeFromToken )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                   SortNodeFromToken,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v36,
                   cchCount2,
                   v35,
                   v9);
        SortNodeFromToken = GetInvariantSort();
        g_pSystemDefaultSort = SortNodeFromToken;
        goto LABEL_23;
      }
      v21 = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        v21 = gpSysLocHashN;
      }
LABEL_31:
      v13 = *(unsigned __int16 **)(v21 + 32);
      goto LABEL_20;
    }
    v21 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v21 )
      goto LABEL_31;
  }
LABEL_74:
  SetLastError_0(0x57u);
  return 0;
}
