/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210
 * Callers:
 *     PathCchCanonicalizeEx @ 0x180040DB0 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007606C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCanonicalize @ 0x18007F9D0 (PathCchCanonicalize.c)
 *     PathCanonicalizeW @ 0x1800805D0 (PathCanonicalizeW.c)
 * Callees:
 *     PathCchIsRoot @ 0x18003A640 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A670 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800FE488 (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800FE4A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  unsigned __int64 v6; // r15
  size_t v7; // r8
  unsigned __int16 *v8; // r9
  int v9; // esi
  unsigned __int16 v10; // ax
  __int32 v11; // edx
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v13; // ecx
  size_t v14; // rax
  size_t v15; // rdi
  unsigned __int64 v16; // r13
  wchar_t *v17; // rax
  bool (__fastcall *v18)(__int16); // rbx
  int v19; // r11d
  const wchar_t *v20; // r9
  const unsigned __int16 *v21; // r10
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  WCHAR *v26; // rbx
  unsigned __int16 *v27; // r12
  wchar_t *v28; // r15
  wint_t v29; // cx
  __int64 v30; // rcx
  unsigned __int64 v31; // r14
  wchar_t *v32; // rax
  wchar_t *v33; // r14
  unsigned __int64 v34; // rbx
  __int64 v35; // r8
  size_t v36; // rcx
  unsigned __int16 *v37; // rdx
  unsigned __int16 v38; // ax
  __int64 v39; // r8
  size_t v40; // rdx
  unsigned __int16 *v41; // rax
  unsigned __int16 v42; // cx
  char v43; // cl
  unsigned __int16 *v44; // rax
  __int64 v45; // rax
  bool v46; // zf
  unsigned __int64 v47; // rcx
  _WORD *v48; // r11
  int v49; // r10d
  unsigned __int16 *v50; // r9
  const wchar_t *v51; // r8
  int v52; // ecx
  int v53; // edx
  int v54; // ecx
  size_t v55; // rax
  unsigned __int16 *v57; // rcx
  size_t v58; // rdx
  char *v59; // r9
  unsigned __int16 v60; // ax
  HMODULE ModuleHandleW; // rax
  size_t v62; // rdx
  char *v63; // r8
  char *v64; // rcx
  int v65; // eax
  __int64 v66; // rax
  bool v67; // al
  const wchar_t *v68; // r8
  bool v69; // bl
  int v70; // eax
  bool v71; // cf
  __int64 v72; // r10
  __int64 v73; // rcx
  WCHAR *v74; // rdx
  WCHAR v75; // ax
  WCHAR *v76; // rax
  __int64 v77; // rax
  const WCHAR *v78; // r8
  size_t v79; // rcx
  unsigned __int16 *v80; // rdx
  unsigned __int16 *v81; // rax
  wchar_t v82; // ax
  int v83; // eax
  size_t v84; // rdx
  size_t v85; // r11
  char *v86; // r8
  size_t v87; // rcx
  WCHAR v88; // ax
  WCHAR *v89; // rax
  WCHAR *v90; // rcx
  unsigned int v91; // [rsp+30h] [rbp-49h]
  char v92; // [rsp+40h] [rbp-39h]
  enum PATHCCH_OPTIONS v93; // [rsp+44h] [rbp-35h]
  unsigned __int16 *v94; // [rsp+48h] [rbp-31h] BYREF
  size_t cchDest; // [rsp+50h] [rbp-29h]
  unsigned __int64 v96; // [rsp+58h] [rbp-21h] BYREF
  PCWSTR pszPath; // [rsp+60h] [rbp-19h]
  __int64 v98; // [rsp+68h] [rbp-11h]
  int v99; // [rsp+70h] [rbp-9h]
  wchar_t *String; // [rsp+78h] [rbp-1h]
  bool (__fastcall *v101)(__int16); // [rsp+80h] [rbp+7h]
  int v102; // [rsp+88h] [rbp+Fh]
  __int64 v103; // [rsp+90h] [rbp+17h]
  wchar_t *Control; // [rsp+98h] [rbp+1Fh]

  pszPath = a1;
  cchDest = a2;
  v6 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
    if ( a2 )
    {
      *a1 = 0;
      return (unsigned int)v9;
    }
  }
  else
  {
    v7 = a2;
    v8 = a1;
    v9 = 0;
    while ( 2147483646 - a2 + v7 )
    {
      v10 = *(unsigned __int16 *)((char *)v8 + (char *)&word_1802606E0 - (char *)a1);
      if ( !v10 )
      {
        if ( v7 )
          break;
LABEL_150:
        --v8;
        v9 = -2147024774;
        break;
      }
      *v8++ = v10;
      if ( !--v7 )
        goto LABEL_150;
    }
    *v8 = 0;
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( a2 > 0x8000 )
    return 2147942487LL;
  if ( (a4 & 1) != 0 )
  {
    v11 = a4 & 6;
    if ( (a4 & 6) != 0 && (((a4 & 6) - 1LL) & a4 & 6) != 0 )
      return 2147942487LL;
  }
  else
  {
    v11 = a4 & 6;
  }
  if ( v11 != 0 && (a4 & 1) == 0 || (a4 & 0x11) != 0 && (((a4 & 0x11) - 1LL) & a4 & 0x11) != 0 )
    return 2147942487LL;
  if ( (a4 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && RtlAreLongPathsEnabled() )
    {
      a4 |= 2u;
    }
    else
    {
      a4 |= 4u;
    }
  }
  v13 = a4 & 0xFFFFFFF8;
  if ( v6 > 0x104 )
    v13 = a4;
  v93 = v13;
  v102 = v13 & 0x11;
  v14 = 0x8000LL;
  if ( (v13 & 0x11) == 0 )
    v14 = 260LL;
  if ( v6 >= v14 )
  {
    v6 = v14;
    cchDest = v14;
  }
  v96 = v6;
  v15 = v6;
  v94 = 0LL;
  v16 = v6;
  v98 = 0LL;
  v17 = (wchar_t *)L"\\";
  if ( (v13 & 0x40) != 0 )
  {
    v92 = 1;
    v18 = Common::IsPathSeparator;
    v17 = L"\\/";
  }
  else
  {
    v92 = 0;
    v18 = (bool (__fastcall *)(__int16))IsBackslash;
  }
  Control = v17;
  v101 = v18;
  LODWORD(v103) = 0;
  if ( !v18(*a3) || !v18(a3[1]) )
    goto LABEL_40;
  if ( a3[2] != 63 )
  {
    v103 = (unsigned __int8)PathIsVolumeGUIDWorker(a3) ^ 1u;
    v66 = 2 * v103;
    if ( (_DWORD)v103 )
      goto LABEL_156;
LABEL_40:
    v26 = (WCHAR *)pszPath;
    v94 = (unsigned __int16 *)pszPath;
    String = a3;
    v27 = (unsigned __int16 *)pszPath;
    v28 = a3;
    if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
    {
      v29 = a3[4];
      String = a3 + 4;
      if ( iswalpha(v29) && a3[5] == 58 )
        goto LABEL_43;
    }
    else if ( iswalpha(*a3) && a3[1] == 58 )
    {
LABEL_43:
      v28 = String;
      if ( (v93 & 5) != 5 && (v93 & 0x10) == 0 )
      {
        v99 = v93 & 5;
        goto LABEL_50;
      }
      v98 = 4LL;
      v65 = StringCchCopyExW((STRSAFE_LPWSTR)pszPath, cchDest, L"\\\\?\\", &v94, &v96, 0);
      v15 = v96;
      v9 = v65;
      v27 = v94;
    }
    v30 = v98;
    goto LABEL_49;
  }
  v19 = 5;
  v20 = L"\\UNC\\";
  v21 = a3 + 3;
  do
  {
    v22 = *v21++;
    ++v20;
    v23 = v22 + 32;
    if ( (unsigned int)(v22 - 65) > 0x19 )
      v23 = v22;
    v24 = *(v20 - 1);
    v25 = v24 + 32;
    if ( (unsigned int)(v24 - 65) > 0x19 )
      v25 = *(v20 - 1);
    --v19;
  }
  while ( v19 && v23 && v23 == v25 );
  if ( v23 != v25 )
    goto LABEL_40;
  v66 = 8LL;
  LODWORD(v103) = 1;
LABEL_156:
  v28 = &a3[v66];
  String = v28;
  v67 = MayNeedExtendedLengthPrefix(v93);
  v68 = L"\\\\?\\UNC\\";
  v69 = v67;
  if ( !v67 )
    v68 = L"\\\\";
  v70 = StringCchCopyExW((STRSAFE_LPWSTR)pszPath, cchDest, v68, &v94, &v96, 0);
  v15 = v96;
  v71 = v69;
  v27 = v94;
  v9 = v70;
  v26 = (WCHAR *)pszPath;
  v30 = v71 ? 6 : 0;
  v98 = (unsigned int)v30;
LABEL_49:
  v99 = v93 & 5;
  if ( v99 == 5 && v30 && cchDest <= v30 + 260 )
  {
    v94 = v26;
    v27 = v26;
    if ( cchDest <= 0x104 )
    {
      v96 = v16;
      v15 = v16;
      cchDest = v16;
      v72 = v16;
      if ( !v16 )
      {
        cchDest = 0LL;
        v9 = -2147024809;
        v28 = a3;
LABEL_171:
        v98 = 0LL;
        goto LABEL_50;
      }
      v73 = v16;
    }
    else
    {
      v72 = 260LL;
      cchDest = 260LL;
      v15 = 260LL;
      v96 = 260LL;
      v73 = 260LL;
    }
    v28 = a3;
    v74 = v26;
    do
    {
      if ( !(v73 + 2147483646 - v72) )
        break;
      v75 = *(WCHAR *)((char *)v74 + (char *)&word_1802606E0 - (char *)v26);
      if ( !v75 )
        break;
      *v74++ = v75;
      --v73;
    }
    while ( v73 );
    v76 = v74 - 1;
    v9 = -2147024774;
    if ( v73 )
    {
      v76 = v74;
      v9 = 0;
    }
    *v76 = 0;
    goto LABEL_171;
  }
LABEL_50:
  v31 = -1LL;
  if ( v9 >= 0 )
  {
    while ( 1 )
    {
      if ( !*v28 )
      {
LABEL_79:
        v31 = -1LL;
        goto LABEL_80;
      }
      v32 = wcspbrk(v28, Control);
      v33 = v32;
      if ( v32 )
      {
        v34 = v32 - v28;
      }
      else
      {
        v34 = -1LL;
        do
          ++v34;
        while ( v28[v34] );
      }
      if ( v34 > 0x100 && !v102 || v34 >= 0x8000 )
      {
        v9 = -2147024690;
LABEL_174:
        v26 = (WCHAR *)pszPath;
        goto LABEL_79;
      }
      switch ( v34 )
      {
        case 1uLL:
          if ( *v28 == 46 )
          {
            v26 = (WCHAR *)pszPath;
            if ( v32 )
            {
              v28 = v32 + 1;
            }
            else
            {
              ++v28;
              if ( v27 > pszPath && !PathCchIsRoot(pszPath) )
              {
                --v27;
                ++v15;
                v94 = v27;
                v96 = v15;
                if ( v15 - 1 > 0x7FFFFFFE )
                {
                  v9 = -2147024809;
                  if ( v15 )
                    *v27 = 0;
                }
                else
                {
                  v77 = 2147483646LL;
                  v78 = &word_1802606E0;
                  v79 = v15;
                  v80 = v27;
                  do
                  {
                    if ( !v77 )
                      break;
                    if ( !*v78 )
                      break;
                    *v80++ = *v78++;
                    --v77;
                    --v79;
                  }
                  while ( v79 );
                  v81 = v80 - 1;
                  v9 = -2147024774;
                  if ( v79 )
                  {
                    v81 = v80;
                    v9 = 0;
                  }
                  *v81 = 0;
                }
              }
            }
            goto LABEL_78;
          }
          break;
        case 2uLL:
          if ( *v28 == 46 && v28[1] == 46 )
          {
            v26 = (WCHAR *)pszPath;
            if ( v27 <= pszPath || PathCchIsRoot(pszPath) )
            {
              if ( v33 )
              {
                v28 = v33 + 1;
                goto LABEL_78;
              }
            }
            else
            {
              if ( v26 >= --v27 )
                goto LABEL_190;
              while ( *--v27 != 92 )
              {
                if ( v26 >= v27 )
                  goto LABEL_190;
              }
              v94 = v27;
              if ( v27 )
              {
                v57 = v27;
                v15 = cchDest - (v27 - v26);
              }
              else
              {
LABEL_190:
                v15 = cchDest;
                v27 = v26;
                v94 = v26;
                v57 = v26;
              }
              v96 = v15;
              if ( v15 - 1 > 0x7FFFFFFE )
              {
                v9 = -2147024809;
                if ( v15 )
                  goto LABEL_135;
              }
              else
              {
                v58 = v15;
                v59 = (char *)((char *)&word_1802606E0 - (char *)v57);
                v9 = 0;
                while ( v58 + 2147483646 - v15 )
                {
                  v60 = *(_WORD *)&v59[(_QWORD)v57];
                  if ( !v60 )
                  {
                    if ( v58 )
                      break;
LABEL_191:
                    --v57;
                    v9 = -2147024774;
                    break;
                  }
                  *v57++ = v60;
                  if ( !--v58 )
                    goto LABEL_191;
                }
LABEL_135:
                *v57 = 0;
              }
            }
            v28 += 2;
            goto LABEL_78;
          }
          break;
        case 0uLL:
          if ( v15 - 1 > 0x7FFFFFFE )
          {
            v9 = -2147024809;
            if ( v15 )
              *v27 = 0;
          }
          else
          {
            v9 = 0;
            if ( v15 )
            {
              v35 = 0LL;
              v36 = v15;
              v37 = v27;
              while ( v36 + 1 - v15 )
              {
                v38 = *(unsigned __int16 *)((char *)v37 + (char *)L"\\" - (char *)v27);
                if ( !v38 )
                  break;
                *v37 = v38;
                ++v35;
                ++v37;
                if ( !--v36 )
                {
                  *(v37 - 1) = 0;
                  v27 += v35 - 1;
                  v15 -= v35 - 1;
                  v9 = -2147024774;
                  goto LABEL_106;
                }
              }
              *v37 = 0;
              v27 += v35;
              v15 -= v35;
LABEL_106:
              v94 = v27;
              v96 = v15;
            }
            else
            {
              if ( !asc_1802606DC[0] )
                goto LABEL_106;
              if ( v27 )
              {
                v9 = -2147024774;
                goto LABEL_106;
              }
              v9 = -2147024809;
            }
          }
          ++v28;
          if ( v92 && v28 > String )
          {
            while ( v101(*v28) )
              ++v28;
          }
          goto LABEL_76;
      }
      if ( v15 - 1 > 0x7FFFFFFE )
      {
        v9 = -2147024809;
        if ( v15 )
          *v27 = 0;
        goto LABEL_76;
      }
      v9 = 0;
      if ( v15 )
        break;
      if ( !*v28 )
        goto LABEL_75;
      if ( v27 )
      {
        v9 = -2147024774;
LABEL_75:
        v94 = v27;
        v96 = v15;
        goto LABEL_76;
      }
      v9 = -2147024809;
LABEL_76:
      if ( v9 == -2147024774 && v34 == 1 && v101(*v28) )
      {
        v82 = v28[1];
        if ( !v82 || v82 == 46 && !v28[2] )
        {
          v9 = 0;
          goto LABEL_174;
        }
        if ( v15 == 1 && v82 == 46 && v28[2] == 46 )
        {
          *v27 = 0;
          v15 = 0LL;
          ++v27;
          v96 = 0LL;
          v94 = v27;
          v9 = 0;
        }
      }
      v28 += v34;
      v26 = (WCHAR *)pszPath;
LABEL_78:
      if ( v9 < 0 )
        goto LABEL_79;
    }
    v39 = 0LL;
    v40 = v15;
    v41 = v27;
    while ( v40 + v34 - v15 )
    {
      v42 = *(unsigned __int16 *)((char *)v41 + (char *)v28 - (char *)v27);
      if ( !v42 )
        break;
      *v41 = v42;
      ++v39;
      ++v41;
      if ( !--v40 )
      {
        *(v41 - 1) = 0;
        v27 += v39 - 1;
        v15 -= v39 - 1;
        v9 = -2147024774;
        goto LABEL_75;
      }
    }
    *v41 = 0;
    v27 += v39;
    v15 -= v39;
    goto LABEL_75;
  }
LABEL_80:
  v43 = v93;
  if ( (v93 & 0x20) != 0 && v27 > v26 )
  {
    if ( !v101(*(v27 - 1)) )
    {
      v83 = StringCchCopyNExW(v27, v15, L"\\", 1uLL, &v94, &v96, v91);
      v27 = v94;
      v9 = v83;
    }
    v43 = v93;
  }
  if ( v9 < 0 )
  {
    v84 = cchDest;
    if ( cchDest - 1 > 0x7FFFFFFE )
    {
      if ( cchDest )
        *v26 = 0;
    }
    else
    {
      v85 = 2147483646 - cchDest;
      v86 = (char *)((char *)&word_1802606E0 - (char *)v26);
      v87 = cchDest;
      do
      {
        if ( !(v87 + v85) )
          break;
        v88 = *(_WORD *)&v86[(_QWORD)v26];
        if ( !v88 )
          break;
        *v26++ = v88;
        --v87;
      }
      while ( v87 );
      v46 = v87 == 0;
      v89 = v26 - 1;
      v43 = v93;
      if ( !v46 )
        v89 = v26;
      *v89 = 0;
    }
    if ( v9 != -2147024774 )
      return (unsigned int)v9;
    if ( (v43 & 1) != 0 )
    {
      if ( v84 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v84 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v9;
  }
  if ( (v43 & 0x18) == 0 )
  {
    if ( v27 > v26 )
    {
      v44 = v27 - 1;
      if ( *(v27 - 1) == 46 )
      {
        v90 = v27 - 1;
        while ( v90 != v26 )
        {
          v90 = v44 - 1;
          if ( *(v44 - 1) != 42 )
          {
            *v44-- = 0;
            if ( *v90 == 46 )
              continue;
          }
          goto LABEL_85;
        }
        *v44 = 0;
      }
    }
LABEL_85:
    v45 = -1LL;
    do
      v46 = v26[++v45] == 0;
    while ( !v46 );
    v47 = (unsigned __int64)&v26[v45];
    if ( v47 >= (unsigned __int64)(v26 + 7) )
    {
      v48 = (_WORD *)(v47 - 14);
      v49 = 7;
      v50 = (unsigned __int16 *)(v47 - 14);
      v51 = L"::$DATA";
      while ( 1 )
      {
        v52 = *v50++;
        ++v51;
        v53 = v52 + 32;
        if ( (unsigned int)(v52 - 65) > 0x19 )
          v53 = v52;
        v54 = *(v51 - 1);
        if ( (unsigned __int16)(v54 - 65) <= 0x19u )
          v54 += 32;
        if ( !--v49 || !v53 )
          break;
        if ( v53 != v54 )
          goto LABEL_96;
      }
      if ( v53 == v54 )
        *v48 = 0;
    }
  }
LABEL_96:
  if ( v98 && v99 == 5 )
  {
    do
      ++v31;
    while ( v26[v98 + v31] );
    if ( v31 < 0x104 )
    {
      v62 = cchDest;
      if ( (_DWORD)v103 )
      {
        v63 = (char *)(v26 + 8);
        v62 = cchDest - 2;
        v64 = (char *)(v26 + 2);
      }
      else
      {
        v63 = (char *)(v26 + 4);
        v64 = (char *)v26;
      }
      StringCchCopyW(v64, v62, v63);
    }
  }
  v55 = cchDest;
  if ( cchDest > 1 && !*v26 )
    *(_DWORD *)v26 = 92;
  if ( v55 > 3 && v26[1] == 58 && !v26[2] )
    *((_DWORD *)v26 + 1) = 92;
  return 0LL;
}
