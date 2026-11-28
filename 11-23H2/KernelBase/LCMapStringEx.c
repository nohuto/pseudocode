/*
 * XREFs of LCMapStringEx @ 0x180035AB0
 * Callers:
 *     CharLowerBuffW @ 0x180024510 (CharLowerBuffW.c)
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     CharUpperW @ 0x180058B20 (CharUpperW.c)
 *     CharUpperBuffW @ 0x180058BA0 (CharUpperBuffW.c)
 *     DnsHostnameToComputerNameExW @ 0x180177C80 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     IsGuidNull @ 0x180035A40 (IsGuidNull.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     FindSortHashNode @ 0x1800363E0 (FindSortHashNode.c)
 *     GetNameHashValue @ 0x180036780 (GetNameHashValue.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     MapChineseJapanese @ 0x1800860D4 (MapChineseJapanese.c)
 *     ReverseBytes @ 0x1800AAD4C (ReverseBytes.c)
 *     GetSortNodeFromToken @ 0x1800AC484 (GetSortNodeFromToken.c)
 *     SortGetToken @ 0x1800ACE58 (SortGetToken.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x18013D3DC (IgnoreCharacters.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 *     SortGetHashCode @ 0x180143534 (SortGetHashCode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int cchSrc,
        LPWSTR lpDestStr,
        int cchDest,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  const WCHAR *v9; // r14
  int v10; // r15d
  LPNLSVERSIONINFO v11; // r12
  LPCWSTR v13; // r8
  __int64 v14; // rsi
  DWORD v15; // edi
  unsigned int v16; // r14d
  int v17; // esi
  __int64 *p_dwNLSVersion; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  LPARAM v23; // r11
  __int64 v24; // r9
  LPARAM v25; // r10
  unsigned __int64 v26; // rax
  int result; // eax
  __int64 v28; // r11
  __int128 *v29; // rax
  LPARAM *v30; // rsi
  __int64 SortNodeFromToken; // rax
  LPARAM v32; // rcx
  int NameHashValue; // eax
  int v34; // r11d
  __int64 i; // rsi
  __int16 *v36; // r8
  int v37; // r10d
  __int16 *v38; // r9
  __int16 v39; // dx
  __int16 v40; // cx
  WCHAR v41; // ax
  LPCWSTR v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int16 *v45; // r8
  WCHAR *v46; // r9
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rsi
  unsigned __int16 **v50; // r8
  PVOID SortNode; // rax
  int v52; // eax
  PVOID Heap; // rax
  const WCHAR *v54; // r15
  DWORD v55; // ecx
  __int128 v56; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v59; // rcx
  WCHAR *v60; // rdx
  int v61; // r11d
  const wchar_t *v62; // r9
  __int16 v63; // cx
  __int16 v64; // dx
  __int64 v65; // rsi
  __int128 *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int16 *v69; // r8
  const wchar_t *v70; // r9
  __int16 v71; // cx
  __int16 v72; // dx
  __int64 NamedLocaleHashNode; // rax
  int v74; // [rsp+30h] [rbp-C1h]
  WCHAR *v75; // [rsp+50h] [rbp-A1h]
  LPARAM v76; // [rsp+58h] [rbp-99h] BYREF
  _QWORD v77[4]; // [rsp+68h] [rbp-89h] BYREF
  _QWORD v78[4]; // [rsp+88h] [rbp-69h] BYREF
  LPARAM v79; // [rsp+A8h] [rbp-49h] BYREF
  LPVOID v80; // [rsp+B0h] [rbp-41h]
  PVOID P; // [rsp+B8h] [rbp-39h]
  __int128 v82; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v83; // [rsp+D0h] [rbp-21h]

  v9 = lpDestStr;
  v10 = cchSrc;
  v11 = lpVersionInformation;
  v75 = (WCHAR *)lpLocaleName;
  v76 = (LPARAM)lpDestStr;
  v13 = lpLocaleName;
  v80 = lpReserved;
  LODWORD(v14) = 0;
  P = 0LL;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0
    || cchDest < 0
    || cchDest && !lpDestStr
    || lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
  {
    goto LABEL_170;
  }
  v15 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
  {
LABEL_244:
    v55 = 1004;
    goto LABEL_171;
  }
  if ( (dwMapFlags & 0x400) == 0 )
  {
    if ( (dwMapFlags & 0x20000000) != 0 )
    {
      if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      {
        result = sortHandle;
        if ( !sortHandle )
          return SortGetToken((unsigned __int16 *)lpLocaleName);
        *(_QWORD *)lpDestStr = sortHandle;
        return result;
      }
    }
    else
    {
      if ( (dwMapFlags & 0x40000) == 0 )
      {
        if ( (dwMapFlags & 6) == 0 )
        {
          if ( (dwMapFlags & 0x6F00000) == 0 )
            goto LABEL_14;
          v52 = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
          v14 = v52;
          if ( v52 )
          {
            if ( !cchDest )
              return v14;
            v15 &= 0xF90FFFFF;
            if ( (v15 & 0x300) == 0 )
            {
              lpSrcStr = lpDestStr;
              goto LABEL_158;
            }
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v52);
            P = Heap;
            v54 = (const WCHAR *)Heap;
            if ( Heap )
            {
              memcpy_0(Heap, lpDestStr, 2 * v14);
              lpSrcStr = v54;
LABEL_158:
              v13 = v75;
              v10 = v14;
LABEL_14:
              if ( (v15 & 0x300) == 0 )
                goto LABEL_57;
              v16 = v15 & 0xFFFFF7FF;
              v79 = sortHandle;
              v17 = 256;
              if ( sortHandle )
              {
                if ( v13 || lpVersionInformation )
                  goto LABEL_138;
              }
              else if ( lpVersionInformation )
              {
                if ( lpVersionInformation->dwNLSVersionInfoSize != 12
                  && lpVersionInformation->dwNLSVersionInfoSize != 32 )
                {
                  SetLastError_0(0x7Au);
                  LODWORD(v14) = 0;
                  goto LABEL_51;
                }
LABEL_19:
                if ( ((v16 - 256) & 0xFFFFFEFF) != 0 )
                  goto LABEL_149;
                if ( v11 )
                {
                  if ( !g_definedDefaultSortVersion )
                  {
                    v78[0] = 32LL;
                    memset(&v78[1], 0, 24);
                    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                    if ( !g_definedDefaultSortVersion )
                    {
                      if ( (unsigned int)QueryRegDefaultSortingVersion(v78)
                        && (unsigned int)QueryRegSortVersionDll(v78, 0LL, 0LL) )
                      {
                        v17 = HIDWORD(v78[0]);
                      }
                      else
                      {
                        HIDWORD(v78[0]) = 256;
                      }
                      DWORD1(g_defaultSortVersion) = v17 | 0xFF;
                      DWORD2(g_defaultSortVersion) = v17 | 0xFF;
                      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
                    }
                    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                  }
                  if ( ((DWORD1(g_defaultSortVersion) ^ v11->dwNLSVersion) & 0xFFFFFF00) != 0 )
                    goto LABEL_149;
                }
                if ( v11->dwNLSVersionInfoSize < 0x20 )
                  p_dwNLSVersion = &NLS_GUID_NULL;
                else
                  p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
                v19 = *(_OWORD *)p_dwNLSVersion;
                v20 = *p_dwNLSVersion - NLS_GUID_NULL;
                v82 = v19;
                if ( !v20 )
                  v20 = *((_QWORD *)&v82 + 1);
                if ( v20 )
                  goto LABEL_149;
                if ( !v75 )
                  goto LABEL_29;
                if ( *v75 )
                {
                  NameHashValue = GetNameHashValue(v75, *(_QWORD *)&dwMapFlags, v13);
                  v34 = 85;
                  for ( i = *((_QWORD *)qword_180378640 + NameHashValue); i; i = *(_QWORD *)(i + 96) )
                  {
                    v36 = *(__int16 **)(i + 8);
                    v37 = 85;
                    v38 = (__int16 *)v75;
                    do
                    {
                      v39 = *v38;
                      if ( !*v38 )
                        goto LABEL_108;
                      v40 = *v36;
                      if ( !*v36 )
                        goto LABEL_220;
                      if ( (unsigned __int16)(v39 - 65) <= 0x19u )
                        v39 |= 0x20u;
                      if ( (unsigned __int16)(v40 - 65) <= 0x19u )
                        v40 |= 0x20u;
                      if ( v39 == 95 )
                        v39 = 45;
                      if ( v40 == 95 )
                        v40 = 45;
                      if ( v39 != v40 )
                        goto LABEL_220;
                      --v37;
                      ++v38;
                      ++v36;
                    }
                    while ( v37 > 0 );
                    if ( !*v38 )
                    {
LABEL_108:
                      if ( !*v36 )
                        goto LABEL_109;
                    }
LABEL_220:
                    ;
                  }
                  v69 = (__int16 *)v75;
                  v70 = L"!x-sys-default-locale";
                  do
                  {
                    v71 = *v69;
                    if ( !*v69 )
                      goto LABEL_235;
                    v72 = *v70;
                    if ( !*v70 )
                      goto LABEL_109;
                    if ( (unsigned __int16)(v71 - 65) <= 0x19u )
                      v71 |= 0x20u;
                    if ( (unsigned __int16)(v72 - 65) <= 0x19u )
                      v72 |= 0x20u;
                    if ( v71 == 95 )
                      v71 = 45;
                    if ( v72 == 95 )
                      v72 = 45;
                    if ( v71 != v72 )
                      goto LABEL_109;
                    --v34;
                    ++v69;
                    ++v70;
                  }
                  while ( v34 > 0 );
                  if ( !*v69 )
                  {
LABEL_235:
                    if ( !*v70 )
                    {
                      if ( gpSysLocHashN )
                        goto LABEL_29;
                      SetupSystemLocaleHashNode(0LL);
                      i = gpSysLocHashN;
                    }
                  }
LABEL_109:
                  if ( i )
                  {
LABEL_29:
                    if ( (v11->dwNLSVersion & 0xFF000000) == 0x1000000 )
                      goto LABEL_37;
                    if ( v10 < 0 )
                    {
                      v41 = *lpSrcStr;
                      v42 = lpSrcStr;
                      if ( *lpSrcStr )
                      {
                        do
                        {
                          if ( (v41 & 0xF800) == 0xD800 )
                            goto LABEL_149;
                          v41 = v42[1];
                          ++v42;
                        }
                        while ( v41 );
                        LODWORD(v14) = v10;
LABEL_39:
                        v23 = v76;
                        if ( !cchDest || v76 )
                        {
                          if ( (v15 & 0x300) != 0 )
                          {
                            if ( v10 <= -1 )
                              LODWORD(v14) = NlsStrLenW(lpSrcStr) + 1;
                            if ( cchDest )
                            {
                              if ( cchDest < (int)v14 )
                              {
                                SetLastError_0(0x7Au);
                                LODWORD(v14) = 0;
                              }
                              else
                              {
                                v24 = (int)v14;
                                if ( (int)v14 > 0 )
                                {
                                  v25 = v23 - (_QWORD)lpSrcStr;
                                  do
                                  {
                                    v26 = *lpSrcStr;
                                    if ( (v15 & 0x200) != 0 )
                                    {
                                      if ( (unsigned int)v26 >= 0x61 )
                                      {
                                        if ( (unsigned int)v26 > 0x7A )
                                        {
                                          if ( (unsigned __int16)v26 >= 0xC0u )
                                          {
                                            v28 = xmmword_1803786F0;
LABEL_65:
                                            if ( v28 )
                                              LOWORD(v26) = *(_WORD *)(v28
                                                                     + 2
                                                                     * ((v26 & 0xF)
                                                                      + *(unsigned __int16 *)(v28
                                                                                            + 2LL
                                                                                            * (((unsigned __int8)v26 >> 4)
                                                                                             + (unsigned int)*(unsigned __int16 *)(v28 + 2 * (v26 >> 8))))))
                                                          + v26;
                                          }
                                        }
                                        else
                                        {
                                          LOWORD(v26) = v26 - 32;
                                        }
                                      }
                                    }
                                    else if ( (unsigned int)v26 >= 0x41 )
                                    {
                                      if ( (unsigned int)v26 <= 0x5A )
                                      {
                                        LOWORD(v26) = v26 + 32;
                                      }
                                      else if ( (unsigned __int16)v26 >= 0xC0u )
                                      {
                                        v28 = *((_QWORD *)&xmmword_1803786F0 + 1);
                                        goto LABEL_65;
                                      }
                                    }
                                    *(LPCWSTR)((char *)lpSrcStr++ + v25) = v26;
                                    --v24;
                                  }
                                  while ( v24 );
                                }
                              }
                            }
                          }
                          else
                          {
                            SetLastError_0(0x3ECu);
                            LODWORD(v14) = 0;
                          }
LABEL_51:
                          if ( P )
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                          if ( !(_DWORD)v14 )
                            return 0;
                          if ( cchDest )
                          {
                            v9 = (const WCHAR *)v76;
                            v15 &= 0x800u;
                            v10 = v14;
LABEL_56:
                            lpSrcStr = v9;
LABEL_57:
                            if ( v15 == 2048 )
                              return ReverseBytes(lpSrcStr, (unsigned int)v10, v9, (unsigned int)cchDest);
                            if ( !v15 )
                              return v14;
                            goto LABEL_244;
                          }
                          return v14;
                        }
LABEL_138:
                        SetLastError_0(0x57u);
                        LODWORD(v14) = 0;
                        goto LABEL_51;
                      }
LABEL_37:
                      LODWORD(v14) = v10;
                      if ( !v10 || !lpSrcStr )
                        goto LABEL_138;
                      goto LABEL_39;
                    }
                    if ( v10 <= 0 )
                    {
LABEL_35:
                      v22 = 1;
                    }
                    else
                    {
                      v21 = 0LL;
                      while ( (lpSrcStr[v21] & 0xF800) != 0xD800 )
                      {
                        if ( ++v21 >= v10 )
                          goto LABEL_35;
                      }
                      v22 = 0;
                    }
                    if ( v22 )
                      goto LABEL_37;
LABEL_149:
                    v50 = (unsigned __int16 **)&v79;
                    LODWORD(v14) = 0;
                    if ( !sortHandle )
                      v50 = 0LL;
                    SortNode = GetSortNode(v75, (__int64)v11, v50);
                    if ( SortNode )
                      LODWORD(v14) = (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPARAM, int, LPVOID, LPARAM))SortNode
                                      + 29))(
                                       SortNode,
                                       v16 ^ 0x1000000,
                                       lpSrcStr,
                                       (unsigned int)v10,
                                       v76,
                                       cchDest,
                                       v80,
                                       v79);
                    else
                      SetLastError_0(0x57u);
                    goto LABEL_51;
                  }
                  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                  NamedLocaleHashNode = FindNamedLocaleHashNode();
                  v49 = NamedLocaleHashNode;
                  if ( !NamedLocaleHashNode )
                    v49 = MakeNamedLocaleHashNode(v75);
                  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                }
                else
                {
                  v49 = gpInvLocHashN;
                }
                if ( !v49 )
                  goto LABEL_138;
                goto LABEL_29;
              }
              if ( !g_definedDefaultSortVersion )
              {
                v77[0] = 32LL;
                memset(&v77[1], 0, 24);
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                if ( !g_definedDefaultSortVersion )
                {
                  if ( (unsigned int)QueryRegDefaultSortingVersion(v77)
                    && (unsigned int)QueryRegSortVersionDll(v77, 0LL, 0LL) )
                  {
                    v48 = HIDWORD(v77[0]);
                  }
                  else
                  {
                    v48 = 256;
                    HIDWORD(v77[0]) = 256;
                  }
                  DWORD1(g_defaultSortVersion) = v48 | 0xFF;
                  DWORD2(g_defaultSortVersion) = v48 | 0xFF;
                  _InterlockedExchange(&g_definedDefaultSortVersion, 1);
                }
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              }
              v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
              goto LABEL_19;
            }
            v55 = 14;
LABEL_171:
            SetLastError_0(v55);
          }
          return 0;
        }
        result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
        goto LABEL_88;
      }
      if ( lpDestStr && cchDest == 4 )
        return SortGetHashCode(
                 (unsigned __int16 *)lpLocaleName,
                 (__int64)lpDestStr,
                 (__int64)lpVersionInformation,
                 v74,
                 sortHandle);
    }
LABEL_170:
    v55 = 87;
    goto LABEL_171;
  }
  v15 ^= 0x8000000u;
  v76 = sortHandle;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_170;
    goto LABEL_80;
  }
  if ( !lpVersionInformation )
  {
LABEL_80:
    v29 = DefaultSortVersion();
    v13 = v75;
    v11 = (LPNLSVERSIONINFO)v29;
    goto LABEL_81;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
  {
    v55 = 122;
    goto LABEL_171;
  }
LABEL_81:
  v30 = &v76;
  if ( !sortHandle )
    v30 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  if ( v30 && *v30 )
  {
    SortNodeFromToken = GetSortNodeFromToken(*v30, *(_QWORD *)&dwMapFlags, v13, 0LL);
    v32 = sortHandle;
    goto LABEL_86;
  }
  if ( (v11->dwNLSVersion & 0xFFFFFF) == 0 )
  {
    if ( v11->dwNLSVersionInfoSize < 0x20 )
    {
      dwDefinedVersion = v11->dwDefinedVersion;
      *(_QWORD *)&v82 = *(_QWORD *)&v11->dwNLSVersionInfoSize;
      DWORD2(v82) = dwDefinedVersion;
    }
    else
    {
      v56 = *(_OWORD *)&v11[1].dwNLSVersion;
      v82 = *(_OWORD *)&v11->dwNLSVersionInfoSize;
      v83 = v56;
    }
    v11 = (LPNLSVERSIONINFO)&v82;
    ResolveSortParadigm(&v82);
  }
  if ( !IsGuidNull(v11) )
  {
    v75 = v46;
    if ( v11->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v11, v43) )
    {
      SetLastError_0(0x57u);
      goto LABEL_170;
    }
    goto LABEL_120;
  }
  if ( !v45 )
  {
    v59 = *(_QWORD *)(GetCurrentNlsCache(v44) + 16);
    if ( !v59 )
      goto LABEL_170;
    v60 = *(WCHAR **)(v59 + 32);
    goto LABEL_199;
  }
  if ( !*v45 )
  {
    if ( (unsigned int)IsDefaultVersion(v11) )
    {
      SortNodeFromToken = GetInvariantSort(v47);
      v32 = sortHandle;
      goto LABEL_86;
    }
    goto LABEL_120;
  }
  if ( *v45 != 33 )
    goto LABEL_120;
  v61 = 85;
  v62 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v63 = *v45;
    if ( !*v45 )
      break;
    v64 = *v62;
    if ( !*v62 )
      goto LABEL_120;
    if ( (unsigned __int16)(v63 - 65) <= 0x19u )
      v63 |= 0x20u;
    if ( (unsigned __int16)(v64 - 65) <= 0x19u )
      v64 |= 0x20u;
    if ( v63 == 95 )
      v63 = 45;
    if ( v64 == 95 )
      v64 = 45;
    if ( v63 != v64 )
      goto LABEL_120;
    --v61;
    ++v45;
    ++v62;
    if ( v61 <= 0 )
    {
      if ( *v45 )
        goto LABEL_120;
      break;
    }
  }
  if ( *v62 )
  {
LABEL_120:
    SortNodeFromToken = FindSortHashNode(v75, v11, v30);
LABEL_121:
    if ( !SortNodeFromToken )
      SortNodeFromToken = MakeSortHashNode(v75, (__int64)v11, (__int64)v30);
    v32 = v76;
    goto LABEL_86;
  }
  if ( !(unsigned int)IsDefaultVersion(v11) )
  {
    v68 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v68 = gpSysLocHashN;
    }
    v60 = *(WCHAR **)(v68 + 32);
LABEL_199:
    v75 = v60;
    SortNodeFromToken = FindSortHashNode(v60, v11, v30);
    goto LABEL_121;
  }
  SortNodeFromToken = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    v65 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v65 = gpSysLocHashN;
    }
    v66 = DefaultSortVersion();
    SortNodeFromToken = (__int64)GetSortNode(*(unsigned __int16 **)(v65 + 32), (__int64)v66, 0LL);
    g_pSystemDefaultSort = SortNodeFromToken;
    if ( !SortNodeFromToken )
    {
      SortNodeFromToken = GetInvariantSort(v67);
      g_pSystemDefaultSort = SortNodeFromToken;
    }
  }
  v32 = sortHandle;
LABEL_86:
  if ( !SortNodeFromToken )
    goto LABEL_170;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))(SortNodeFromToken + 224))(
             SortNodeFromToken,
             v15 & 0xFFFFF3FF,
             lpSrcStr,
             (unsigned int)v10,
             lpDestStr,
             cchDest,
             v80,
             v32);
LABEL_88:
  LODWORD(v14) = result;
  if ( !result )
    return 0;
  if ( cchDest )
  {
    v15 &= 0x800u;
    if ( v15 )
    {
      v10 = result;
      goto LABEL_56;
    }
  }
  return result;
}
