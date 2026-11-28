/*
 * XREFs of LCMapStringEx @ 0x180035AB0
 * Callers:
 *     CharLowerBuffW @ 0x180024510 (CharLowerBuffW.c)
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     CharUpperW @ 0x180058C30 (CharUpperW.c)
 *     CharUpperBuffW @ 0x180058CB0 (CharUpperBuffW.c)
 *     DnsHostnameToComputerNameExW @ 0x18017F2D0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_180035A40 @ 0x180035A40 (sub_180035A40.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 *     sub_180036780 @ 0x180036780 (sub_180036780.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18006454C @ 0x18006454C (sub_18006454C.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_1800861E4 @ 0x1800861E4 (sub_1800861E4.c)
 *     sub_1800AAE5C @ 0x1800AAE5C (sub_1800AAE5C.c)
 *     sub_1800AC594 @ 0x1800AC594 (sub_1800AC594.c)
 *     sub_1800ACF68 @ 0x1800ACF68 (sub_1800ACF68.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180144AEC @ 0x180144AEC (sub_180144AEC.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 *     sub_18014AC44 @ 0x18014AC44 (sub_18014AC44.c)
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
  __int64 v31; // rax
  LPARAM v32; // rcx
  int v33; // eax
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
  __int16 *v46; // r9
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rsi
  LPARAM *v50; // r8
  PVOID v51; // rax
  int v52; // eax
  PVOID Heap; // rax
  const WCHAR *v54; // r15
  ULONG v55; // ecx
  __int128 v56; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v59; // rcx
  __int16 *v60; // rdx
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
  __int64 v73; // rax
  __int16 *v74; // [rsp+50h] [rbp-A1h]
  LPARAM v75; // [rsp+58h] [rbp-99h] BYREF
  _QWORD v76[4]; // [rsp+68h] [rbp-89h] BYREF
  _QWORD v77[4]; // [rsp+88h] [rbp-69h] BYREF
  LPARAM v78; // [rsp+A8h] [rbp-49h] BYREF
  LPVOID v79; // [rsp+B0h] [rbp-41h]
  PVOID P; // [rsp+B8h] [rbp-39h]
  __int128 v81; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v82; // [rsp+D0h] [rbp-21h]

  v9 = lpDestStr;
  v10 = cchSrc;
  v11 = lpVersionInformation;
  v74 = (__int16 *)lpLocaleName;
  v75 = (LPARAM)lpDestStr;
  v13 = lpLocaleName;
  v79 = lpReserved;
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
          return sub_1800ACF68(lpLocaleName, lpDestStr, lpVersionInformation);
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
          v52 = sub_1800861E4(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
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
              memcpy(Heap, lpDestStr, 2 * v14);
              lpSrcStr = v54;
LABEL_158:
              v13 = (LPCWSTR)v74;
              v10 = v14;
LABEL_14:
              if ( (v15 & 0x300) == 0 )
                goto LABEL_57;
              v16 = v15 & 0xFFFFF7FF;
              v78 = sortHandle;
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
                  RtlSetLastWin32Error(0x7Au);
                  LODWORD(v14) = 0;
                  goto LABEL_51;
                }
LABEL_19:
                if ( ((v16 - 256) & 0xFFFFFEFF) != 0 )
                  goto LABEL_149;
                if ( v11 )
                {
                  if ( !dword_180383C00 )
                  {
                    v77[0] = 32LL;
                    memset(&v77[1], 0, 24);
                    RtlAcquireSRWLockExclusive(&SRWLock);
                    if ( !dword_180383C00 )
                    {
                      if ( (unsigned int)sub_18006454C(v77) && (unsigned int)sub_18003EC10(v77, 0LL, 0LL) )
                        v17 = HIDWORD(v77[0]);
                      else
                        HIDWORD(v77[0]) = 256;
                      DWORD1(xmmword_180381020) = v17 | 0xFF;
                      DWORD2(xmmword_180381020) = v17 | 0xFF;
                      _InterlockedExchange(&dword_180383C00, 1);
                    }
                    RtlReleaseSRWLockExclusive(&SRWLock);
                  }
                  if ( ((DWORD1(xmmword_180381020) ^ v11->dwNLSVersion) & 0xFFFFFF00) != 0 )
                    goto LABEL_149;
                }
                if ( v11->dwNLSVersionInfoSize < 0x20 )
                  p_dwNLSVersion = &qword_18029B530;
                else
                  p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
                v19 = *(_OWORD *)p_dwNLSVersion;
                v20 = *p_dwNLSVersion;
                v81 = v19;
                if ( !v20 )
                  v20 = *((_QWORD *)&v81 + 1);
                if ( v20 )
                  goto LABEL_149;
                if ( !v74 )
                  goto LABEL_29;
                if ( *v74 )
                {
                  v33 = sub_180036780(v74, *(_QWORD *)&dwMapFlags, v13);
                  v34 = 85;
                  for ( i = *((_QWORD *)qword_180383600 + v33); i; i = *(_QWORD *)(i + 96) )
                  {
                    v36 = *(__int16 **)(i + 8);
                    v37 = 85;
                    v38 = v74;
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
                  v69 = v74;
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
                      if ( qword_1803836D0 )
                        goto LABEL_29;
                      sub_18004B244(0LL);
                      i = qword_1803836D0;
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
                        v23 = v75;
                        if ( !cchDest || v75 )
                        {
                          if ( (v15 & 0x300) != 0 )
                          {
                            if ( v10 <= -1 )
                              LODWORD(v14) = sub_1800367DC(lpSrcStr) + 1;
                            if ( cchDest )
                            {
                              if ( cchDest < (int)v14 )
                              {
                                RtlSetLastWin32Error(0x7Au);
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
                                            v28 = xmmword_1803836B0;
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
                                        v28 = *((_QWORD *)&xmmword_1803836B0 + 1);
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
                            RtlSetLastWin32Error(0x3ECu);
                            LODWORD(v14) = 0;
                          }
LABEL_51:
                          if ( P )
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                          if ( !(_DWORD)v14 )
                            return 0;
                          if ( cchDest )
                          {
                            v9 = (const WCHAR *)v75;
                            v15 &= 0x800u;
                            v10 = v14;
LABEL_56:
                            lpSrcStr = v9;
LABEL_57:
                            if ( v15 == 2048 )
                              return sub_1800AAE5C(lpSrcStr, (unsigned int)v10, v9, (unsigned int)cchDest);
                            if ( !v15 )
                              return v14;
                            goto LABEL_244;
                          }
                          return v14;
                        }
LABEL_138:
                        RtlSetLastWin32Error(0x57u);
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
                    v50 = &v78;
                    LODWORD(v14) = 0;
                    if ( !sortHandle )
                      v50 = 0LL;
                    v51 = sub_1800353B0(v74, (__int64)v11, v50);
                    if ( v51 )
                      LODWORD(v14) = (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPARAM, int, LPVOID, LPARAM))v51
                                      + 29))(
                                       v51,
                                       v16 ^ 0x1000000,
                                       lpSrcStr,
                                       (unsigned int)v10,
                                       v75,
                                       cchDest,
                                       v79,
                                       v78);
                    else
                      RtlSetLastWin32Error(0x57u);
                    goto LABEL_51;
                  }
                  RtlAcquireSRWLockExclusive(&SRWLock);
                  v73 = sub_1800333D8();
                  v49 = v73;
                  if ( !v73 )
                    v49 = sub_180040294(v74, 0LL);
                  RtlReleaseSRWLockExclusive(&SRWLock);
                }
                else
                {
                  v49 = qword_1803836E0;
                }
                if ( !v49 )
                  goto LABEL_138;
                goto LABEL_29;
              }
              if ( !dword_180383C00 )
              {
                v76[0] = 32LL;
                memset(&v76[1], 0, 24);
                RtlAcquireSRWLockExclusive(&SRWLock);
                if ( !dword_180383C00 )
                {
                  if ( (unsigned int)sub_18006454C(v76) && (unsigned int)sub_18003EC10(v76, 0LL, 0LL) )
                  {
                    v48 = HIDWORD(v76[0]);
                  }
                  else
                  {
                    v48 = 256;
                    HIDWORD(v76[0]) = 256;
                  }
                  DWORD1(xmmword_180381020) = v48 | 0xFF;
                  DWORD2(xmmword_180381020) = v48 | 0xFF;
                  _InterlockedExchange(&dword_180383C00, 1);
                }
                RtlReleaseSRWLockExclusive(&SRWLock);
              }
              v11 = (LPNLSVERSIONINFO)&xmmword_180381020;
              goto LABEL_19;
            }
            v55 = 14;
LABEL_171:
            RtlSetLastWin32Error(v55);
          }
          return 0;
        }
        result = sub_180144AEC(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
        goto LABEL_88;
      }
      if ( lpDestStr && cchDest == 4 )
        return sub_18014AC44(
                 (_DWORD)lpLocaleName,
                 (v15 ^ 0x8000000) & 0xFFFBFFFF,
                 (_DWORD)lpSrcStr,
                 cchSrc,
                 (__int64)lpDestStr,
                 (__int64)lpVersionInformation);
    }
LABEL_170:
    v55 = 87;
    goto LABEL_171;
  }
  v15 ^= 0x8000000u;
  v75 = sortHandle;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_170;
    goto LABEL_80;
  }
  if ( !lpVersionInformation )
  {
LABEL_80:
    v29 = sub_1800358D0();
    v13 = (LPCWSTR)v74;
    v11 = (LPNLSVERSIONINFO)v29;
    goto LABEL_81;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
  {
    v55 = 122;
    goto LABEL_171;
  }
LABEL_81:
  v30 = &v75;
  if ( !sortHandle )
    v30 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  if ( v30 && *v30 )
  {
    v31 = sub_1800AC594(*v30, *(_QWORD *)&dwMapFlags, v13, 0LL);
    v32 = sortHandle;
    goto LABEL_86;
  }
  if ( (v11->dwNLSVersion & 0xFFFFFF) == 0 )
  {
    if ( v11->dwNLSVersionInfoSize < 0x20 )
    {
      dwDefinedVersion = v11->dwDefinedVersion;
      *(_QWORD *)&v81 = *(_QWORD *)&v11->dwNLSVersionInfoSize;
      DWORD2(v81) = dwDefinedVersion;
    }
    else
    {
      v56 = *(_OWORD *)&v11[1].dwNLSVersion;
      v81 = *(_OWORD *)&v11->dwNLSVersionInfoSize;
      v82 = v56;
    }
    v11 = (LPNLSVERSIONINFO)&v81;
    sub_18014ABC4(&v81);
  }
  if ( !sub_180035A40(v11) )
  {
    v74 = v46;
    if ( v11->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)sub_180011774((__int64)v11, v43) )
    {
      RtlSetLastWin32Error(0x57u);
      goto LABEL_170;
    }
    goto LABEL_120;
  }
  if ( !v45 )
  {
    v59 = *(_QWORD *)(sub_180039910(v44) + 16);
    if ( !v59 )
      goto LABEL_170;
    v60 = *(__int16 **)(v59 + 32);
    goto LABEL_199;
  }
  if ( !*v45 )
  {
    if ( (unsigned int)sub_18007CAD8(v11) )
    {
      v31 = sub_180036360(v47);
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
    v31 = sub_1800363E0(v74, v11, v30);
LABEL_121:
    if ( !v31 )
      v31 = sub_180011694((__int64)v74, (__int64)v11, (__int64)v30);
    v32 = v75;
    goto LABEL_86;
  }
  if ( !(unsigned int)sub_18007CAD8(v11) )
  {
    v68 = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      v68 = qword_1803836D0;
    }
    v60 = *(__int16 **)(v68 + 32);
LABEL_199:
    v74 = v60;
    v31 = sub_1800363E0(v60, v11, v30);
    goto LABEL_121;
  }
  v31 = qword_180385000;
  if ( !qword_180385000 )
  {
    v65 = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      v65 = qword_1803836D0;
    }
    v66 = sub_1800358D0();
    v31 = (__int64)sub_1800353B0(*(__int16 **)(v65 + 32), (__int64)v66, 0LL);
    qword_180385000 = v31;
    if ( !v31 )
    {
      v31 = sub_180036360(v67);
      qword_180385000 = v31;
    }
  }
  v32 = sortHandle;
LABEL_86:
  if ( !v31 )
    goto LABEL_170;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPWSTR, int, LPVOID, LPARAM))(v31 + 224))(
             v31,
             v15 & 0xFFFFF3FF,
             lpSrcStr,
             (unsigned int)v10,
             lpDestStr,
             cchDest,
             v79,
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
