/*
 * XREFs of SortFindString @ 0x18004B440
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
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
 *     GetOrdinalSort @ 0x1801106DC (GetOrdinalSort.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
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
  void *v10; // rsi
  unsigned int v11; // r11d
  LPCWSTR v13; // r8
  char *v14; // rbx
  LPNLSVERSIONINFO v16; // r14
  LPCWSTR v17; // r15
  int v18; // r9d
  LPARAM *p_sortHandle; // rdi
  __int64 *p_dwNLSVersion; // rax
  __int128 v21; // xmm0
  __int64 v22; // rax
  int v23; // ecx
  _WORD *v24; // rdx
  int i; // r8d
  __int16 v26; // ax
  int v27; // ecx
  int v28; // eax
  __int64 v29; // rsi
  int v30; // r10d
  __int16 *v31; // r8
  __int16 *v32; // r9
  __int16 v33; // dx
  __int16 v34; // cx
  LPARAM v36; // rcx
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  int v41; // eax
  __int64 OrdinalSort; // rax
  __int128 v43; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // r10d
  const wchar_t *v49; // r9
  __int16 *v50; // r8
  __int16 v51; // cx
  __int16 v52; // dx
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  int v60; // [rsp+60h] [rbp-89h]
  PVOID Context; // [rsp+68h] [rbp-81h] BYREF
  _QWORD v62[5]; // [rsp+70h] [rbp-79h] BYREF
  LPVOID v63; // [rsp+98h] [rbp-51h]
  __int128 v64; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v65; // [rsp+B0h] [rbp-39h]
  __int128 v66; // [rsp+C0h] [rbp-29h]

  v10 = pcchFound;
  v11 = cchSource;
  v13 = lpStringValue;
  v14 = 0LL;
  v16 = lpVersionInformation;
  v17 = lpLocaleName;
  v18 = 1;
  v60 = 1;
  Context = pcchFound;
  v63 = lpReserved;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v62[0] = 32LL;
      memset(&v62[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v62) && QueryRegSortVersionDll((__int64)v62, 0LL, 0) )
        {
          v41 = HIDWORD(v62[0]);
        }
        else
        {
          v41 = 256;
          HIDWORD(v62[0]) = 256;
        }
        DWORD1(g_defaultSortVersion) = v41 | 0xFF;
        DWORD2(g_defaultSortVersion) = v41 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v11 = cchSource;
      v18 = 1;
      v13 = lpStringValue;
    }
    v16 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_5:
  p_sortHandle = &sortHandle;
  if ( !sortHandle )
    p_sortHandle = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  if ( p_sortHandle )
  {
    v36 = *p_sortHandle;
    if ( *p_sortHandle )
    {
      if ( v36 != 0x4000 )
      {
        if ( v36 != 16385 )
        {
          if ( (int)v36 != v36
            || (v37 = *p_sortHandle & 0x7FFF, v38 = (int)v36 >> 16, (unsigned int)v37 >= 0x80)
            || v38 < 1 )
          {
LABEL_64:
            if ( !v14 )
              goto LABEL_126;
            return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, void *, LPVOID, LPARAM))v14
                    + 31))(
                     v14,
                     dwFindNLSStringFlags ^ 0x8000000,
                     lpStringSource,
                     v11,
                     v13,
                     cchValue,
                     v10,
                     v63,
                     sortHandle);
          }
          v39 = v36 & 0x8000;
          v40 = v37;
          _mm_lfence();
          if ( v39 )
            v14 = (char *)g_pSortGuidHash[v40];
          else
            v14 = (char *)g_pSortHash[v40];
          for ( ; v14; v14 = (char *)(v39 ? *((_QWORD *)v14 + 24) : *((_QWORD *)v14 + 1)) )
          {
            if ( v38 <= 1 )
              break;
            --v38;
          }
LABEL_63:
          v13 = lpStringValue;
          goto LABEL_64;
        }
        v14 = (char *)g_pInvariantSort;
        Context = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, void *, LPVOID, LPARAM))v14
                  + 31))(
                   v14,
                   dwFindNLSStringFlags ^ 0x8000000,
                   lpStringSource,
                   v11,
                   v13,
                   cchValue,
                   v10,
                   v63,
                   sortHandle);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
        v14 = (char *)Context;
LABEL_55:
        v11 = cchSource;
        goto LABEL_63;
      }
      OrdinalSort = GetOrdinalSort(0x4000LL, *(_QWORD *)&dwFindNLSStringFlags);
LABEL_137:
      v14 = (char *)OrdinalSort;
      goto LABEL_55;
    }
  }
  if ( (v16->dwNLSVersion & 0xFFFFFF) == 0 )
  {
    if ( v16->dwNLSVersionInfoSize < 0x20 )
    {
      dwDefinedVersion = v16->dwDefinedVersion;
      *(_QWORD *)&v64 = *(_QWORD *)&v16->dwNLSVersionInfoSize;
      DWORD2(v64) = dwDefinedVersion;
    }
    else
    {
      v43 = *(_OWORD *)&v16[1].dwNLSVersion;
      v64 = *(_OWORD *)&v16->dwNLSVersionInfoSize;
      v65 = v43;
    }
    v16 = (LPNLSVERSIONINFO)&v64;
    ResolveSortParadigm(&v64);
    v11 = cchSource;
    v18 = 1;
    v13 = lpStringValue;
  }
  if ( v16->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v16[1].dwNLSVersion;
  v21 = *(_OWORD *)p_dwNLSVersion;
  v22 = *p_dwNLSVersion - NLS_GUID_NULL;
  v66 = v21;
  if ( !v22 )
    v22 = *((_QWORD *)&v66 + 1);
  if ( v22 )
  {
    v17 = 0LL;
    if ( v16->dwNLSVersion - 393728 <= 0xFEF9FDFF )
      goto LABEL_128;
    if ( (unsigned int)IsMinwinVersion(v16) )
    {
      v11 = cchSource;
      v18 = 1;
      v13 = lpStringValue;
      goto LABEL_128;
    }
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v17 )
    {
      if ( *v17 )
      {
        if ( *v17 != 33 )
          goto LABEL_17;
        v48 = 85;
        v49 = L"!x-sys-default-locale";
        v50 = (__int16 *)v17;
        do
        {
          v51 = *v50;
          if ( !*v50 )
            goto LABEL_107;
          v52 = *v49;
          if ( !*v49 )
            goto LABEL_118;
          if ( (unsigned __int16)(v51 - 65) <= 0x19u )
            v51 |= 0x20u;
          if ( (unsigned __int16)(v52 - 65) <= 0x19u )
            v52 |= 0x20u;
          if ( v51 == 95 )
            v51 = 45;
          if ( v52 == 95 )
            v52 = 45;
          if ( v51 != v52 )
            goto LABEL_118;
          --v48;
          ++v50;
          ++v49;
        }
        while ( v48 > 0 );
        if ( !*v50 )
        {
LABEL_107:
          if ( !*v49 )
          {
            if ( (unsigned int)IsDefaultVersion(v16) )
            {
              v14 = (char *)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_55;
              v53 = gpSysLocHashN;
              if ( !gpSysLocHashN )
              {
                SetupSystemLocaleHashNode(0LL);
                v53 = gpSysLocHashN;
              }
              DefaultSortVersion();
              g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v53 + 32));
              v14 = (char *)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_55;
              OrdinalSort = GetInvariantSort(v55, v54);
              g_pSystemDefaultSort = OrdinalSort;
              goto LABEL_137;
            }
            v56 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v56 = gpSysLocHashN;
            }
            v17 = *(LPCWSTR *)(v56 + 32);
            goto LABEL_117;
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v16) )
      {
        OrdinalSort = GetInvariantSort(v47, v46);
        goto LABEL_137;
      }
LABEL_118:
      v18 = 1;
      goto LABEL_18;
    }
    v45 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v45 )
    {
      v17 = *(LPCWSTR *)(v45 + 32);
LABEL_117:
      v13 = lpStringValue;
      v18 = 1;
      v11 = cchSource;
LABEL_17:
      if ( v17 )
      {
LABEL_18:
        v23 = 12;
        v24 = v17;
        for ( i = 10; *v24; v23 = v28 ^ v27 )
        {
          if ( !i )
            break;
          v26 = *v24;
          v27 = 2 * v23;
          if ( *v24 == 45 || v26 == 95 )
            v28 = i;
          else
            v28 = v26 & 0xDF;
          ++v24;
          --i;
        }
        v29 = (((unsigned __int8)BYTE1(v16->dwNLSVersion) ^ (unsigned __int8)v23)
             + ((unsigned __int16)((v16->dwNLSVersion >> 8) ^ v23) >> 8)) & 0x7F;
        v14 = (char *)g_pSortHash[v29];
        if ( v14 )
        {
          while ( (v16->dwNLSVersion & 0xFFFFFF00) != (*((_DWORD *)v14 + 54) & 0xFFFFFF00) )
          {
LABEL_121:
            v14 = (char *)*((_QWORD *)v14 + 1);
            v60 = ++v18;
            if ( !v14 )
              goto LABEL_122;
          }
          v30 = 85;
          v31 = (__int16 *)(v14 + 16);
          v32 = (__int16 *)v17;
          do
          {
            v33 = *v32;
            if ( !*v32 )
              goto LABEL_40;
            v34 = *v31;
            if ( !*v31 )
              goto LABEL_120;
            if ( (unsigned __int16)(v33 - 65) <= 0x19u )
              v33 |= 0x20u;
            if ( (unsigned __int16)(v34 - 65) <= 0x19u )
              v34 |= 0x20u;
            if ( v33 == 95 )
              v33 = 45;
            if ( v34 == 95 )
              v34 = 45;
            if ( v33 != v34 )
              goto LABEL_120;
            --v30;
            ++v32;
            ++v31;
          }
          while ( v30 > 0 );
          if ( *v32 )
          {
LABEL_120:
            v18 = v60;
            goto LABEL_121;
          }
LABEL_40:
          if ( *v31 )
            goto LABEL_120;
          v11 = cchSource;
          v13 = lpStringValue;
          if ( p_sortHandle )
            *p_sortHandle = v29 | (v60 << 16);
        }
        else
        {
LABEL_122:
          v13 = lpStringValue;
          v11 = cchSource;
        }
        v10 = Context;
        goto LABEL_44;
      }
LABEL_128:
      v57 = ((unsigned __int8)v16[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v16->dwNLSVersion)) & 0x7F;
      v14 = (char *)g_pSortGuidHash[v57];
      if ( !v14 )
      {
LABEL_136:
        OrdinalSort = MakeSortHashNode(v17);
        goto LABEL_137;
      }
      while ( 1 )
      {
        if ( (v16->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)v14 + 54) & 0xFFFFFF00) )
        {
          v58 = *(_QWORD *)&v16[1].dwNLSVersion - *((_QWORD *)v14 + 25);
          if ( !v58 )
            v58 = *(_QWORD *)&v16[2].dwNLSVersionInfoSize - *((_QWORD *)v14 + 26);
          if ( !v58 )
            break;
        }
        v14 = (char *)*((_QWORD *)v14 + 24);
        ++v18;
        if ( !v14 )
          goto LABEL_136;
      }
      if ( p_sortHandle )
        *p_sortHandle = v57 | (v18 << 16) | 0x8000;
LABEL_44:
      if ( v14 )
        return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, void *, LPVOID, LPARAM))v14
                + 31))(
                 v14,
                 dwFindNLSStringFlags ^ 0x8000000,
                 lpStringSource,
                 v11,
                 v13,
                 cchValue,
                 v10,
                 v63,
                 sortHandle);
      goto LABEL_136;
    }
  }
LABEL_126:
  SetLastError_0(0x57u);
  return -1;
}
