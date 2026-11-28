/*
 * XREFs of LCMapStringEx @ 0x18004CF00
 * Callers:
 *     CharUpperBuffW @ 0x1800498E0 (CharUpperBuffW.c)
 *     CharLowerBuffW @ 0x18004A160 (CharLowerBuffW.c)
 *     CharLowerA @ 0x18004A4D0 (CharLowerA.c)
 *     CharLowerW @ 0x18004A7C0 (CharLowerW.c)
 *     CharUpperW @ 0x18004A840 (CharUpperW.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x18014BC00 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     ReverseBytes @ 0x180006D58 (ReverseBytes.c)
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18004A450 (GetSortNodeFromToken.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     GetNameHashValue @ 0x18004DF80 (GetNameHashValue.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     SortGetToken @ 0x18007AD88 (SortGetToken.c)
 *     MapChineseJapanese @ 0x180081304 (MapChineseJapanese.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x18010A5DC (IgnoreCharacters.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 *     SortGetHashCode @ 0x180110864 (SortGetHashCode.c)
 */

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
  LPWSTR v9; // r14
  LPNLSVERSIONINFO v10; // r15
  int v11; // r12d
  unsigned __int16 *v12; // rbx
  LPCWSTR v13; // r11
  __int64 v14; // rdi
  int v15; // r13d
  DWORD v16; // esi
  unsigned int v17; // r14d
  int v18; // edi
  __int64 *v19; // rax
  __int128 v20; // xmm0
  PVOID v21; // rax
  __int64 v22; // r13
  __int64 v23; // rcx
  LPWSTR v24; // r11
  __int64 v25; // r9
  signed __int64 v26; // r10
  unsigned __int64 v27; // rax
  int result; // eax
  LPARAM v29; // rcx
  int v30; // r14d
  int v31; // edi
  LPARAM *v32; // r13
  __int64 *p_dwNLSVersion; // rax
  __int128 v34; // xmm0
  __int64 v35; // rax
  int v36; // ecx
  _WORD *v37; // rdx
  int i; // r8d
  __int16 v39; // ax
  int v40; // ecx
  int v41; // eax
  __int64 v42; // r14
  char *v43; // r11
  unsigned int v44; // edi
  int v45; // r10d
  __int16 *v46; // r8
  __int16 *v47; // r9
  __int16 v48; // dx
  __int16 v49; // cx
  __int64 v50; // r11
  const wchar_t *v51; // r9
  int NameHashValue; // eax
  int v53; // r11d
  __int64 j; // rdi
  __int16 *v55; // r9
  int v56; // r10d
  __int16 *v57; // r8
  __int16 v58; // cx
  __int16 v59; // dx
  unsigned __int16 v60; // ax
  unsigned __int16 *v61; // rcx
  __int64 SortNodeFromToken; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  _QWORD *v66; // rdi
  STRSAFE_LPCWSTR *v67; // r8
  PVOID SortNode; // rax
  int v69; // eax
  int v70; // eax
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v72; // r12
  int v73; // eax
  DWORD v74; // ecx
  __int128 v75; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v77; // rcx
  int v78; // r10d
  __int16 *v79; // r8
  const wchar_t *v80; // r9
  __int16 v81; // cx
  __int16 v82; // dx
  __int64 v83; // rcx
  __int64 v84; // rdi
  __int128 *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  const wchar_t *v89; // r9
  __int16 *v90; // r8
  __int16 v91; // cx
  __int16 v92; // dx
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 *pszSrc; // [rsp+50h] [rbp-B0h]
  LPARAM v95; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR v96; // [rsp+68h] [rbp-98h]
  _QWORD v97[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v98[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v99[4]; // [rsp+B0h] [rbp-50h] BYREF
  LPARAM v100; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v101; // [rsp+D8h] [rbp-28h]
  PVOID P; // [rsp+E0h] [rbp-20h]
  PVOID Context[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v104; // [rsp+F8h] [rbp-8h]
  __int64 v105; // [rsp+100h] [rbp+0h]
  __int128 v106; // [rsp+108h] [rbp+8h] BYREF
  __int128 v107; // [rsp+118h] [rbp+18h]
  __int128 v108; // [rsp+128h] [rbp+28h]

  v9 = lpDestStr;
  v10 = lpVersionInformation;
  v11 = cchSrc;
  pszSrc = (unsigned __int16 *)lpLocaleName;
  v12 = (unsigned __int16 *)lpSrcStr;
  v96 = lpDestStr;
  v13 = lpLocaleName;
  v101 = lpReserved;
  LODWORD(v14) = 0;
  P = 0LL;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_255;
  v15 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_255;
  if ( lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
    goto LABEL_255;
  v16 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
  {
LABEL_305:
    v74 = 1004;
    goto LABEL_256;
  }
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v29 = sortHandle;
    v16 ^= 0x8000000u;
    v100 = sortHandle;
    v30 = 1;
    LODWORD(v95) = 1;
    v31 = 256;
    if ( sortHandle )
    {
      if ( v13 || lpVersionInformation )
        goto LABEL_255;
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
      {
        v74 = 122;
        goto LABEL_256;
      }
LABEL_69:
      v32 = &v100;
      if ( !v29 )
        v32 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      if ( v32 )
      {
        v29 = *v32;
        if ( *v32 )
        {
          SortNodeFromToken = GetSortNodeFromToken(v29);
          goto LABEL_153;
        }
      }
      if ( (v10->dwNLSVersion & 0xFFFFFF) == 0 )
      {
        if ( v10->dwNLSVersionInfoSize < 0x20 )
        {
          dwDefinedVersion = v10->dwDefinedVersion;
          *(_QWORD *)&v106 = *(_QWORD *)&v10->dwNLSVersionInfoSize;
          DWORD2(v106) = dwDefinedVersion;
        }
        else
        {
          v75 = *(_OWORD *)&v10[1].dwNLSVersion;
          v106 = *(_OWORD *)&v10->dwNLSVersionInfoSize;
          v107 = v75;
        }
        v10 = (LPNLSVERSIONINFO)&v106;
        ResolveSortParadigm(&v106);
        v13 = pszSrc;
      }
      if ( v10->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v10[1].dwNLSVersion;
      v34 = *(_OWORD *)p_dwNLSVersion;
      v35 = *p_dwNLSVersion - NLS_GUID_NULL;
      v108 = v34;
      if ( !v35 )
        v35 = *((_QWORD *)&v108 + 1);
      if ( v35 )
      {
        v51 = 0LL;
        pszSrc = 0LL;
        if ( v10->dwNLSVersion - 393728 <= 0xFEF9FDFF )
        {
LABEL_162:
          v63 = ((unsigned __int8)v10[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v10->dwNLSVersion)) & 0x7F;
          v43 = (char *)g_pSortGuidHash[v63];
          if ( !v43 )
          {
LABEL_201:
            SortNodeFromToken = MakeSortHashNode(v51);
            goto LABEL_153;
          }
          while ( 1 )
          {
            if ( (v10->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)v43 + 54) & 0xFFFFFF00) )
            {
              v64 = *(_QWORD *)&v10[1].dwNLSVersion - *((_QWORD *)v43 + 25);
              if ( !v64 )
                v64 = *(_QWORD *)&v10[2].dwNLSVersionInfoSize - *((_QWORD *)v43 + 26);
              if ( !v64 )
                break;
            }
            v43 = (char *)*((_QWORD *)v43 + 24);
            ++v30;
            if ( !v43 )
              goto LABEL_201;
          }
          if ( v32 )
            *v32 = v63 | (v30 << 16) | 0x8000;
LABEL_114:
          if ( v43 )
            goto LABEL_115;
          goto LABEL_201;
        }
        if ( (unsigned int)IsMinwinVersion(v10) )
        {
LABEL_257:
          v51 = pszSrc;
          goto LABEL_162;
        }
        SetLastError_0(0x57u);
      }
      else
      {
        if ( v13 )
        {
          if ( !*v13 )
          {
            if ( !g_definedDefaultSortVersion )
            {
              v97[0] = 32LL;
              memset(&v97[1], 0, 24);
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              if ( !g_definedDefaultSortVersion )
              {
                if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v97)
                  && QueryRegSortVersionDll((__int64)v97, 0LL, 0) )
                {
                  v31 = HIDWORD(v97[0]);
                }
                else
                {
                  HIDWORD(v97[0]) = 256;
                }
                DWORD1(g_defaultSortVersion) = v31 | 0xFF;
                DWORD2(g_defaultSortVersion) = v31 | 0xFF;
                _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              }
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              v13 = pszSrc;
            }
            if ( ((DWORD1(g_defaultSortVersion) ^ v10->dwNLSVersion) & 0xFFFFFF00) == 0 )
            {
              v43 = (char *)g_pInvariantSort;
              Context[0] = (PVOID)g_pInvariantSort;
              if ( g_pInvariantSort )
                goto LABEL_115;
              RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
              v43 = (char *)Context[0];
              goto LABEL_154;
            }
            goto LABEL_82;
          }
          if ( *v13 != 33 )
          {
LABEL_81:
            if ( v13 )
            {
LABEL_82:
              v36 = 12;
              v37 = v13;
              for ( i = 10; *v37; v36 = v41 ^ v40 )
              {
                if ( !i )
                  break;
                v39 = *v37;
                v40 = 2 * v36;
                if ( *v37 == 45 || v39 == 95 )
                  v41 = i;
                else
                  v41 = v39 & 0xDF;
                ++v37;
                --i;
              }
              v42 = (((unsigned __int8)BYTE1(v10->dwNLSVersion) ^ (unsigned __int8)v36)
                   + ((unsigned __int16)((v10->dwNLSVersion >> 8) ^ v36) >> 8)) & 0x7F;
              v43 = (char *)g_pSortHash[v42];
              if ( v43 )
              {
                v44 = v10->dwNLSVersion & 0xFFFFFF00;
                while ( 1 )
                {
                  if ( v44 == (*((_DWORD *)v43 + 54) & 0xFFFFFF00) )
                  {
                    v45 = 85;
                    v46 = (__int16 *)(v43 + 16);
                    v47 = (__int16 *)pszSrc;
                    while ( 1 )
                    {
                      v48 = *v47;
                      if ( !*v47 )
                        break;
                      v49 = *v46;
                      if ( !*v46 )
                        goto LABEL_175;
                      if ( (unsigned __int16)(v48 - 65) <= 0x19u )
                        v48 |= 0x20u;
                      if ( (unsigned __int16)(v49 - 65) <= 0x19u )
                        v49 |= 0x20u;
                      if ( v48 == 95 )
                        v48 = 45;
                      if ( v49 == 95 )
                        v49 = 45;
                      if ( v48 != v49 )
                        goto LABEL_175;
                      --v45;
                      ++v47;
                      ++v46;
                      if ( v45 <= 0 )
                      {
                        v48 = *v47;
                        break;
                      }
                    }
                    if ( !v48 && !*v46 )
                      break;
                  }
LABEL_175:
                  LODWORD(v95) = v95 + 1;
                  v43 = (char *)*((_QWORD *)v43 + 1);
                  if ( !v43 )
                    goto LABEL_176;
                }
                v51 = pszSrc;
                if ( v32 )
                  *v32 = v42 | (int)((_DWORD)v95 << 16);
              }
              else
              {
LABEL_176:
                v51 = pszSrc;
              }
              goto LABEL_114;
            }
            goto LABEL_257;
          }
          v78 = 85;
          v79 = (__int16 *)v13;
          v80 = L"!x-sys-default-locale";
          while ( 1 )
          {
            v81 = *v79;
            if ( !*v79 )
              break;
            v82 = *v80;
            if ( !*v80 )
              goto LABEL_82;
            if ( (unsigned __int16)(v81 - 65) <= 0x19u )
              v81 |= 0x20u;
            if ( (unsigned __int16)(v82 - 65) <= 0x19u )
              v82 |= 0x20u;
            if ( v81 == 95 )
              v81 = 45;
            if ( v82 == 95 )
              v82 = 45;
            if ( v81 != v82 )
              goto LABEL_82;
            --v78;
            ++v79;
            ++v80;
            if ( v78 <= 0 )
            {
              if ( *v79 )
                goto LABEL_82;
              break;
            }
          }
          if ( *v80 )
            goto LABEL_82;
          if ( (unsigned int)IsDefaultVersion(v10) )
          {
            v43 = (char *)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              goto LABEL_115;
            v84 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v84 = gpSysLocHashN;
            }
            v85 = (__int128 *)DefaultSortVersion(v83);
            g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(v84 + 32), v85, 0LL);
            v43 = (char *)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              goto LABEL_154;
            SortNodeFromToken = GetInvariantSort(v87, v86);
            g_pSystemDefaultSort = SortNodeFromToken;
LABEL_153:
            v43 = (char *)SortNodeFromToken;
LABEL_154:
            if ( !v43 )
              goto LABEL_255;
LABEL_115:
            v15 = cchDest;
            v9 = v96;
            result = (*((__int64 (__fastcall **)(char *, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))v43
                      + 28))(
                       v43,
                       v16 & 0xFFFFF3FF,
                       v12,
                       (unsigned int)v11,
                       v96,
                       cchDest,
                       v101,
                       v100);
            goto LABEL_116;
          }
          v88 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v88 = gpSysLocHashN;
          }
          v13 = *(LPCWSTR *)(v88 + 32);
LABEL_251:
          pszSrc = (unsigned __int16 *)v13;
          goto LABEL_81;
        }
        v77 = *(_QWORD *)(GetCurrentNlsCache(v29) + 16);
        if ( v77 )
        {
          v13 = *(LPCWSTR *)(v77 + 32);
          goto LABEL_251;
        }
      }
LABEL_255:
      v74 = 87;
      goto LABEL_256;
    }
    if ( !g_definedDefaultSortVersion )
    {
      Context[0] = (PVOID)32;
      Context[1] = 0LL;
      v104 = 0LL;
      v105 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)Context)
          && QueryRegSortVersionDll((__int64)Context, 0LL, 0) )
        {
          v73 = HIDWORD(Context[0]);
        }
        else
        {
          v73 = 256;
          HIDWORD(Context[0]) = 256;
        }
        DWORD1(g_defaultSortVersion) = v73 | 0xFF;
        DWORD2(g_defaultSortVersion) = v73 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v29 = sortHandle;
      v13 = pszSrc;
    }
    v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_69;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(lpLocaleName, lpDestStr, lpVersionInformation);
    goto LABEL_255;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(
               (_DWORD)lpLocaleName,
               (v16 ^ 0x8000000) & 0xFFFBFFFF,
               (_DWORD)lpSrcStr,
               cchSrc,
               (__int64)lpDestStr,
               (__int64)lpVersionInformation);
    goto LABEL_255;
  }
  if ( (dwMapFlags & 6) == 0 )
  {
    if ( (dwMapFlags & 0x6F00000) == 0 )
      goto LABEL_14;
    v70 = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v14 = v70;
    if ( v70 )
    {
      if ( !cchDest )
        return v14;
      v16 &= 0xF90FFFFF;
      if ( (v16 & 0x300) == 0 )
      {
        v12 = lpDestStr;
        goto LABEL_200;
      }
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v70);
      P = Heap;
      v72 = Heap;
      if ( Heap )
      {
        memcpy_0(Heap, lpDestStr, 2 * v14);
        v12 = v72;
LABEL_200:
        v13 = pszSrc;
        v11 = v14;
LABEL_14:
        if ( (v16 & 0x300) == 0 )
          goto LABEL_60;
        v17 = v16 & 0xFFFFF7FF;
        v95 = sortHandle;
        v18 = 256;
        if ( sortHandle )
        {
          if ( v13 || lpVersionInformation )
            goto LABEL_265;
        }
        else if ( lpVersionInformation )
        {
          if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
          {
            SetLastError_0(0x7Au);
            v15 = cchDest;
            LODWORD(v14) = 0;
            goto LABEL_54;
          }
          goto LABEL_19;
        }
        if ( !g_definedDefaultSortVersion )
        {
          v98[0] = 32LL;
          memset(&v98[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v98)
              && QueryRegSortVersionDll((__int64)v98, 0LL, 0) )
            {
              v65 = HIDWORD(v98[0]);
            }
            else
            {
              v65 = 256;
              HIDWORD(v98[0]) = 256;
            }
            DWORD1(g_defaultSortVersion) = v65 | 0xFF;
            DWORD2(g_defaultSortVersion) = v65 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        v10 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_19:
        if ( ((v17 - 256) & 0xFFFFFEFF) != 0 )
          goto LABEL_189;
        if ( v10 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v99[0] = 32LL;
            memset(&v99[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v99)
                && QueryRegSortVersionDll((__int64)v99, 0LL, 0) )
              {
                v18 = HIDWORD(v99[0]);
              }
              else
              {
                HIDWORD(v99[0]) = 256;
              }
              DWORD1(g_defaultSortVersion) = v18 | 0xFF;
              DWORD2(g_defaultSortVersion) = v18 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          if ( ((DWORD1(g_defaultSortVersion) ^ v10->dwNLSVersion) & 0xFFFFFF00) != 0 )
            goto LABEL_189;
        }
        if ( v10->dwNLSVersionInfoSize < 0x20 )
          v19 = &NLS_GUID_NULL;
        else
          v19 = (__int64 *)&v10[1].dwNLSVersion;
        v20 = *(_OWORD *)v19;
        v21 = (PVOID)(*v19 - NLS_GUID_NULL);
        *(_OWORD *)Context = v20;
        if ( !v21 )
          v21 = Context[1];
        if ( v21 )
        {
LABEL_189:
          v22 = (__int64)pszSrc;
LABEL_190:
          v67 = (STRSAFE_LPCWSTR *)&v95;
          if ( !sortHandle )
            v67 = 0LL;
          SortNode = GetSortNode(v22, (__int128 *)v10, v67);
          if ( SortNode )
          {
            v15 = cchDest;
            v69 = (*((__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortNode
                   + 29))(
                    SortNode,
                    v17 ^ 0x1000000,
                    v12,
                    (unsigned int)v11,
                    v96,
                    cchDest,
                    v101,
                    v95);
          }
          else
          {
            SetLastError_0(0x57u);
            v15 = cchDest;
            v69 = 0;
          }
          goto LABEL_194;
        }
        v22 = (__int64)pszSrc;
        if ( !pszSrc )
        {
LABEL_29:
          if ( (v10->dwNLSVersion & 0xFF000000) != 0x1000000 )
          {
            if ( v11 < 0 )
            {
              v60 = *v12;
              v61 = v12;
              if ( *v12 )
              {
                do
                {
                  if ( (v60 & 0xF800) == 0xD800 )
                    goto LABEL_190;
                  v60 = v61[1];
                  ++v61;
                }
                while ( v60 );
                LODWORD(v14) = v11;
                goto LABEL_37;
              }
            }
            else if ( v11 > 0 )
            {
              v23 = 0LL;
              while ( (v12[v23] & 0xF800) != 0xD800 )
              {
                if ( ++v23 >= v11 )
                  goto LABEL_35;
              }
              goto LABEL_190;
            }
          }
LABEL_35:
          LODWORD(v14) = v11;
          if ( !v11 || !v12 )
          {
            v15 = cchDest;
            goto LABEL_303;
          }
LABEL_37:
          v15 = cchDest;
          v24 = v96;
          if ( !cchDest || v96 )
          {
            if ( (v16 & 0x300) == 0 )
            {
              SetLastError_0(0x3ECu);
              v69 = 0;
              goto LABEL_194;
            }
            if ( v11 <= -1 )
              LODWORD(v14) = NlsStrLenW(v12) + 1;
            if ( cchDest )
            {
              if ( cchDest >= (int)v14 )
              {
                v25 = (int)v14;
                if ( (int)v14 <= 0 )
                  goto LABEL_54;
                v26 = (char *)v24 - (char *)v12;
                while ( 1 )
                {
                  v27 = *v12;
                  if ( (v16 & 0x200) != 0 )
                  {
                    if ( (unsigned int)v27 >= 0x61 )
                    {
                      if ( (unsigned int)v27 > 0x7A )
                      {
                        if ( (unsigned __int16)v27 >= 0xC0u )
                        {
                          v50 = xmmword_18033A650;
                          goto LABEL_107;
                        }
                      }
                      else
                      {
                        LOWORD(v27) = v27 - 32;
                      }
                    }
                  }
                  else if ( (unsigned int)v27 >= 0x41 )
                  {
                    if ( (unsigned int)v27 <= 0x5A )
                    {
                      LOWORD(v27) = v27 + 32;
                    }
                    else if ( (unsigned __int16)v27 >= 0xC0u )
                    {
                      v50 = *((_QWORD *)&xmmword_18033A650 + 1);
LABEL_107:
                      if ( v50 )
                        LOWORD(v27) = *(_WORD *)(v50
                                               + 2
                                               * ((v27 & 0xF)
                                                + *(unsigned __int16 *)(v50
                                                                      + 2LL
                                                                      * (((unsigned __int8)v27 >> 4)
                                                                       + (unsigned int)*(unsigned __int16 *)(v50 + 2 * (v27 >> 8))))))
                                    + v27;
                    }
                  }
                  *(unsigned __int16 *)((char *)v12++ + v26) = v27;
                  if ( !--v25 )
                    goto LABEL_54;
                }
              }
              SetLastError_0(0x7Au);
              v69 = 0;
LABEL_194:
              LODWORD(v14) = v69;
            }
LABEL_54:
            if ( P )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            if ( !(_DWORD)v14 )
              return 0;
            if ( v15 )
            {
              v9 = v96;
              v16 &= 0x800u;
              v11 = v14;
LABEL_59:
              v12 = v9;
LABEL_60:
              if ( v16 == 2048 )
                return ReverseBytes(v12, v11, (__int64)v9, v15);
              if ( !v16 )
                return v14;
              goto LABEL_305;
            }
            return v14;
          }
LABEL_303:
          SetLastError_0(0x57u);
          v69 = 0;
          goto LABEL_194;
        }
        if ( *pszSrc )
        {
          NameHashValue = GetNameHashValue(pszSrc);
          v53 = 85;
          for ( j = *((_QWORD *)qword_18033A5A0 + NameHashValue); j; j = *(_QWORD *)(j + 96) )
          {
            v55 = *(__int16 **)(j + 8);
            v56 = 85;
            v57 = (__int16 *)pszSrc;
            do
            {
              v58 = *v57;
              if ( !*v57 )
                goto LABEL_144;
              v59 = *v55;
              if ( !*v55 )
                goto LABEL_279;
              if ( (unsigned __int16)(v58 - 65) <= 0x19u )
                v58 |= 0x20u;
              if ( (unsigned __int16)(v59 - 65) <= 0x19u )
                v59 |= 0x20u;
              if ( v58 == 95 )
                v58 = 45;
              if ( v59 == 95 )
                v59 = 45;
              if ( v58 != v59 )
                goto LABEL_279;
              --v56;
              ++v57;
              ++v55;
            }
            while ( v56 > 0 );
            if ( !*v57 )
            {
LABEL_144:
              if ( !*v55 )
                goto LABEL_145;
            }
LABEL_279:
            ;
          }
          v89 = L"!x-sys-default-locale";
          v90 = (__int16 *)pszSrc;
          do
          {
            v91 = *v90;
            if ( !*v90 )
              goto LABEL_294;
            v92 = *v89;
            if ( !*v89 )
              goto LABEL_145;
            if ( (unsigned __int16)(v91 - 65) <= 0x19u )
              v91 |= 0x20u;
            if ( (unsigned __int16)(v92 - 65) <= 0x19u )
              v92 |= 0x20u;
            if ( v91 == 95 )
              v91 = 45;
            if ( v92 == 95 )
              v92 = 45;
            if ( v91 != v92 )
              goto LABEL_145;
            --v53;
            ++v90;
            ++v89;
          }
          while ( v53 > 0 );
          if ( !*v90 )
          {
LABEL_294:
            if ( !*v89 )
            {
              if ( gpSysLocHashN )
                goto LABEL_29;
              SetupSystemLocaleHashNode(0LL);
              j = gpSysLocHashN;
            }
          }
LABEL_145:
          if ( j )
            goto LABEL_29;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc);
          v66 = (_QWORD *)NamedLocaleHashNode;
          if ( !NamedLocaleHashNode )
            v66 = MakeNamedLocaleHashNode(pszSrc, 0);
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        else
        {
          v66 = (_QWORD *)gpInvLocHashN;
        }
        if ( v66 )
          goto LABEL_29;
LABEL_265:
        SetLastError_0(0x57u);
        v15 = cchDest;
        LODWORD(v14) = 0;
        goto LABEL_54;
      }
      v74 = 14;
LABEL_256:
      SetLastError_0(v74);
    }
    return 0;
  }
  result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
LABEL_116:
  LODWORD(v14) = result;
  if ( !result )
    return 0;
  if ( v15 )
  {
    v16 &= 0x800u;
    if ( v16 )
    {
      v11 = result;
      goto LABEL_59;
    }
  }
  return result;
}
