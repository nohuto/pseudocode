/*
 * XREFs of SortFindString @ 0x180033910
 * Callers:
 *     FindNLSString @ 0x1800B06F0 (FindNLSString.c)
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
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetOrdinalSort @ 0x1801433B4 (GetOrdinalSort.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  PVOID SortHashNode; // rsi
  LPNLSVERSIONINFO v12; // rbx
  unsigned __int16 *v15; // r14
  LPARAM *p_sortHandle; // rdi
  LPARAM v17; // rax
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  __int64 *p_dwNLSVersion; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  int v25; // eax
  __int128 v26; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v28; // r14
  int v29; // r10d
  const wchar_t *v30; // r8
  __int16 *v31; // r9
  __int16 v32; // cx
  __int16 v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 InvariantSort; // rax
  _QWORD v38[4]; // [rsp+50h] [rbp-89h] BYREF
  PVOID Context; // [rsp+70h] [rbp-69h] BYREF
  LPVOID v40; // [rsp+80h] [rbp-59h]
  LPINT v41; // [rsp+88h] [rbp-51h]
  LPCWSTR v42; // [rsp+90h] [rbp-49h]
  __int128 v43; // [rsp+98h] [rbp-41h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-31h]
  __int128 v45; // [rsp+B8h] [rbp-21h]

  SortHashNode = 0LL;
  v12 = lpVersionInformation;
  v42 = lpStringValue;
  v15 = (unsigned __int16 *)lpLocaleName;
  v41 = pcchFound;
  v40 = lpReserved;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !g_definedDefaultSortVersion )
    {
      v38[0] = 32LL;
      memset(&v38[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(v38) && (unsigned int)QueryRegSortVersionDll(v38, 0LL, 0LL) )
        {
          v25 = HIDWORD(v38[0]);
        }
        else
        {
          v25 = 256;
          HIDWORD(v38[0]) = 256;
        }
        DWORD1(g_defaultSortVersion) = v25 | 0xFF;
        DWORD2(g_defaultSortVersion) = v25 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_8;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_8:
  if ( sortHandle )
    p_sortHandle = &sortHandle;
  else
    p_sortHandle = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( !p_sortHandle || (v17 = *p_sortHandle) == 0 )
  {
    if ( (v12->dwNLSVersion & 0xFFFFFF) == 0 )
    {
      if ( v12->dwNLSVersionInfoSize < 0x20 )
      {
        dwDefinedVersion = v12->dwDefinedVersion;
        *(_QWORD *)&v43 = *(_QWORD *)&v12->dwNLSVersionInfoSize;
        DWORD2(v43) = dwDefinedVersion;
      }
      else
      {
        v26 = *(_OWORD *)&v12[1].dwNLSVersion;
        v43 = *(_OWORD *)&v12->dwNLSVersionInfoSize;
        v44 = v26;
      }
      v12 = (LPNLSVERSIONINFO)&v43;
      ResolveSortParadigm(&v43);
    }
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
    v23 = *(_OWORD *)p_dwNLSVersion;
    v24 = *p_dwNLSVersion - NLS_GUID_NULL;
    v45 = v23;
    if ( !v24 )
      v24 = *((_QWORD *)&v45 + 1);
    if ( v24 )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF
        && !(unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwFindNLSStringFlags) )
      {
        SetLastError_0(0x57u);
        goto LABEL_65;
      }
      goto LABEL_35;
    }
    if ( v15 )
    {
      if ( !*v15 )
      {
        if ( (unsigned int)IsDefaultVersion(v12) )
        {
          InvariantSort = GetInvariantSort();
          goto LABEL_40;
        }
LABEL_35:
        SortHashNode = (PVOID)FindSortHashNode(v15, v12, p_sortHandle);
        if ( SortHashNode )
          goto LABEL_23;
        InvariantSort = MakeSortHashNode(v15, (__int64)v12, (__int64)p_sortHandle);
        goto LABEL_40;
      }
      if ( *v15 != 33 )
        goto LABEL_35;
      v29 = 85;
      v30 = L"!x-sys-default-locale";
      v31 = (__int16 *)v15;
      while ( 1 )
      {
        v32 = *v31;
        if ( !*v31 )
          break;
        v33 = *v30;
        if ( !*v30 )
          goto LABEL_35;
        if ( (unsigned __int16)(v32 - 65) <= 0x19u )
          v32 |= 0x20u;
        if ( (unsigned __int16)(v33 - 65) <= 0x19u )
          v33 |= 0x20u;
        if ( v32 == 95 )
          v32 = 45;
        if ( v33 == 95 )
          v33 = 45;
        if ( v32 != v33 )
          goto LABEL_35;
        --v29;
        ++v31;
        ++v30;
        if ( v29 <= 0 )
        {
          if ( *v31 )
            goto LABEL_35;
          break;
        }
      }
      if ( *v30 )
        goto LABEL_35;
      if ( (unsigned int)IsDefaultVersion(v12) )
      {
        SortHashNode = (PVOID)g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))SortHashNode
                  + 31))(
                   SortHashNode,
                   dwFindNLSStringFlags ^ 0x8000000,
                   lpStringSource,
                   (unsigned int)cchSource,
                   v42,
                   cchValue,
                   v41,
                   v40,
                   sortHandle);
        v36 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v36 = gpSysLocHashN;
        }
        DefaultSortVersion(v35, v34);
        g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v36 + 32));
        SortHashNode = (PVOID)g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          goto LABEL_23;
        InvariantSort = GetInvariantSort();
        g_pSystemDefaultSort = InvariantSort;
LABEL_40:
        SortHashNode = (PVOID)InvariantSort;
        goto LABEL_23;
      }
      v28 = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        v28 = gpSysLocHashN;
      }
    }
    else
    {
      v28 = *(_QWORD *)(GetCurrentNlsCache() + 16);
      if ( !v28 )
        goto LABEL_65;
    }
    v15 = *(unsigned __int16 **)(v28 + 32);
    goto LABEL_35;
  }
  if ( v17 == 0x4000 )
  {
    InvariantSort = GetOrdinalSort();
    goto LABEL_40;
  }
  if ( v17 == 16385 )
  {
    SortHashNode = (PVOID)g_pInvariantSort;
    Context = (PVOID)g_pInvariantSort;
    if ( g_pInvariantSort )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))SortHashNode
              + 31))(
               SortHashNode,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v42,
               cchValue,
               v41,
               v40,
               sortHandle);
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
    SortHashNode = Context;
    goto LABEL_23;
  }
  if ( (int)v17 != v17 || (v19 = *p_sortHandle & 0xFFF, v20 = (int)v17 >> 16, (unsigned int)v19 >= 0x80) || v20 < 1 )
  {
LABEL_23:
    if ( SortHashNode )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))SortHashNode
              + 31))(
               SortHashNode,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v42,
               cchValue,
               v41,
               v40,
               sortHandle);
    goto LABEL_65;
  }
  v21 = v17 & 0x8000;
  _mm_lfence();
  if ( v21 )
    SortHashNode = (PVOID)g_pSortGuidHash[v19];
  else
    SortHashNode = (PVOID)g_pSortHash[v19];
  if ( SortHashNode )
  {
    do
    {
      if ( v20 <= 1 )
        break;
      --v20;
      SortHashNode = (PVOID)(v21 ? *((_QWORD *)SortHashNode + 24) : *((_QWORD *)SortHashNode + 1));
    }
    while ( SortHashNode );
    goto LABEL_23;
  }
LABEL_65:
  SetLastError_0(0x57u);
  return -1;
}
