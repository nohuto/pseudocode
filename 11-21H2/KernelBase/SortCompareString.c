/*
 * XREFs of SortCompareString @ 0x18004C530
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18004A450 (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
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
  LPCWSTR v9; // rdi
  LPNLSVERSIONINFO v10; // r14
  LPCWCH v11; // rbx
  unsigned int v12; // esi
  int v14; // r13d
  __int64 *p_lParam; // r15
  __int64 *p_dwNLSVersion; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  int v19; // ecx
  _WORD *v20; // rdx
  int i; // r8d
  __int16 v22; // ax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // r11
  int v27; // r10d
  __int16 *v28; // r8
  __int16 *v29; // r9
  __int16 v30; // dx
  __int16 v31; // ax
  __int64 SortNodeFromToken; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int128 v38; // xmm1
  DWORD dwDefinedVersion; // eax
  int v40; // r10d
  const wchar_t *v41; // r9
  __int16 *v42; // r8
  __int16 v43; // cx
  __int16 v44; // dx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int128 v53; // [rsp+78h] [rbp-49h] BYREF
  __int64 v54; // [rsp+88h] [rbp-39h]
  __int64 v55; // [rsp+90h] [rbp-31h]
  __int128 v56; // [rsp+98h] [rbp-29h] BYREF
  __int128 v57; // [rsp+A8h] [rbp-19h]

  v9 = lpLocaleName;
  v10 = lpVersionInformation;
  v11 = lpString1;
  v12 = cchCount1;
  v14 = 1;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_53;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v54 = 0LL;
      v55 = 0LL;
      v53 = 0x20uLL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v53) && QueryRegSortVersionDll((__int64)&v53, 0LL, 0) )
        {
          v37 = DWORD1(v53);
        }
        else
        {
          v37 = 256;
          DWORD1(v53) = 256;
        }
        DWORD1(g_defaultSortVersion) = v37 | 0xFF;
        DWORD2(g_defaultSortVersion) = v37 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_5:
    if ( lParam )
      p_lParam = &lParam;
    else
      p_lParam = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    if ( p_lParam && *p_lParam )
    {
      SortNodeFromToken = GetSortNodeFromToken(*p_lParam);
      goto LABEL_51;
    }
    if ( (v10->dwNLSVersion & 0xFFFFFF) == 0 )
    {
      if ( v10->dwNLSVersionInfoSize < 0x20 )
      {
        dwDefinedVersion = v10->dwDefinedVersion;
        *(_QWORD *)&v56 = *(_QWORD *)&v10->dwNLSVersionInfoSize;
        DWORD2(v56) = dwDefinedVersion;
      }
      else
      {
        v38 = *(_OWORD *)&v10[1].dwNLSVersion;
        v56 = *(_OWORD *)&v10->dwNLSVersionInfoSize;
        v57 = v38;
      }
      v10 = (LPNLSVERSIONINFO)&v56;
      ResolveSortParadigm(&v56);
    }
    if ( v10->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v10[1].dwNLSVersion;
    v17 = *(_OWORD *)p_dwNLSVersion;
    v18 = *p_dwNLSVersion - NLS_GUID_NULL;
    v53 = v17;
    if ( !v18 )
      v18 = *((_QWORD *)&v53 + 1);
    if ( v18 )
    {
      v9 = 0LL;
      if ( v10->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v10) )
      {
        SetLastError_0(0x57u);
        goto LABEL_53;
      }
    }
    else
    {
      if ( v9 )
      {
        if ( !*v9 )
        {
          if ( (unsigned int)IsDefaultVersion(v10) )
          {
            SortNodeFromToken = GetInvariantSort(v36, v35);
            goto LABEL_51;
          }
          goto LABEL_18;
        }
        if ( *v9 == 33 )
        {
          v40 = 85;
          v41 = L"!x-sys-default-locale";
          v42 = (__int16 *)v9;
          while ( 1 )
          {
            v43 = *v42;
            if ( !*v42 )
              break;
            v44 = *v41;
            if ( !*v41 )
              goto LABEL_18;
            if ( (unsigned __int16)(v43 - 65) <= 0x19u )
              v43 |= 0x20u;
            if ( (unsigned __int16)(v44 - 65) <= 0x19u )
              v44 |= 0x20u;
            if ( v43 == 95 )
              v43 = 45;
            if ( v44 == 95 )
              v44 = 45;
            if ( v43 != v44 )
              goto LABEL_18;
            --v40;
            ++v42;
            ++v41;
            if ( v40 <= 0 )
            {
              if ( *v42 )
                goto LABEL_18;
              break;
            }
          }
          if ( *v41 )
            goto LABEL_18;
          if ( (unsigned int)IsDefaultVersion(v10) )
          {
            v26 = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v26 + 240))(
                       v26,
                       dwCmpFlags ^ 0x8000000,
                       v11,
                       v12,
                       lpString2,
                       cchCount2,
                       lpReserved,
                       lParam);
            v45 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v45 = gpSysLocHashN;
            }
            DefaultSortVersion();
            g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v45 + 32));
            v26 = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
            {
              v11 = lpString1;
LABEL_52:
              if ( !v26 )
              {
LABEL_53:
                SetLastError_0(0x57u);
                return 0;
              }
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v26 + 240))(
                       v26,
                       dwCmpFlags ^ 0x8000000,
                       v11,
                       v12,
                       lpString2,
                       cchCount2,
                       lpReserved,
                       lParam);
            }
            SortNodeFromToken = GetInvariantSort(v47, v46);
            v11 = lpString1;
            g_pSystemDefaultSort = SortNodeFromToken;
LABEL_51:
            v26 = SortNodeFromToken;
            goto LABEL_52;
          }
          v48 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v48 = gpSysLocHashN;
          }
          v9 = *(LPCWSTR *)(v48 + 32);
        }
      }
      else
      {
        v34 = *(_QWORD *)(GetCurrentNlsCache() + 16);
        if ( !v34 )
          goto LABEL_53;
        v9 = *(LPCWSTR *)(v34 + 32);
      }
      if ( v9 )
      {
LABEL_18:
        v19 = 12;
        v20 = v9;
        for ( i = 10; *v20; v19 = v24 ^ v23 )
        {
          if ( !i )
            break;
          v22 = *v20;
          v23 = 2 * v19;
          if ( *v20 == 45 || v22 == 95 )
            v24 = i;
          else
            v24 = v22 & 0xDF;
          ++v20;
          --i;
        }
        v25 = (((unsigned __int8)BYTE1(v10->dwNLSVersion) ^ (unsigned __int8)v19)
             + ((unsigned __int16)((v10->dwNLSVersion >> 8) ^ v19) >> 8)) & 0x7F;
        v26 = g_pSortHash[v25];
        if ( v26 )
        {
          while ( (v10->dwNLSVersion & 0xFFFFFF00) != (*(_DWORD *)(v26 + 216) & 0xFFFFFF00) )
          {
LABEL_47:
            v26 = *(_QWORD *)(v26 + 8);
            ++v14;
            if ( !v26 )
              goto LABEL_48;
          }
          v27 = 85;
          v28 = (__int16 *)(v26 + 16);
          v29 = (__int16 *)v9;
          while ( 1 )
          {
            v30 = *v29;
            if ( !*v29 )
              break;
            v31 = *v28;
            if ( !*v28 )
              goto LABEL_47;
            if ( (unsigned __int16)(v30 - 65) <= 0x19u )
              v30 |= 0x20u;
            if ( (unsigned __int16)(v31 - 65) <= 0x19u )
              v31 |= 0x20u;
            if ( v30 == 95 )
              v30 = 45;
            if ( v31 == 95 )
              v31 = 45;
            if ( v30 != v31 )
              goto LABEL_47;
            --v27;
            ++v29;
            ++v28;
            if ( v27 <= 0 )
            {
              if ( *v29 )
                goto LABEL_47;
              break;
            }
          }
          if ( *v28 )
            goto LABEL_47;
          v11 = lpString1;
          if ( p_lParam )
            *p_lParam = v25 | (v14 << 16);
        }
        else
        {
LABEL_48:
          v11 = lpString1;
        }
        v12 = cchCount1;
        goto LABEL_45;
      }
    }
    v49 = ((unsigned __int8)v10[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v10->dwNLSVersion)) & 0x7F;
    v26 = g_pSortGuidHash[v49];
    if ( !v26 )
    {
LABEL_62:
      SortNodeFromToken = MakeSortHashNode(v9);
      goto LABEL_51;
    }
    while ( 1 )
    {
      if ( (v10->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(v26 + 216) & 0xFFFFFF00) )
      {
        v50 = *(_QWORD *)&v10[1].dwNLSVersion - *(_QWORD *)(v26 + 200);
        if ( !v50 )
          v50 = *(_QWORD *)&v10[2].dwNLSVersionInfoSize - *(_QWORD *)(v26 + 208);
        if ( !v50 )
          break;
      }
      v26 = *(_QWORD *)(v26 + 192);
      ++v14;
      if ( !v26 )
        goto LABEL_62;
    }
    if ( p_lParam )
      *p_lParam = v49 | (v14 << 16) | 0x8000;
LABEL_45:
    if ( v26 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v26 + 240))(
               v26,
               dwCmpFlags ^ 0x8000000,
               v11,
               v12,
               lpString2,
               cchCount2,
               lpReserved,
               lParam);
    goto LABEL_62;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    goto LABEL_5;
  SetLastError_0(0x7Au);
  return 0;
}
