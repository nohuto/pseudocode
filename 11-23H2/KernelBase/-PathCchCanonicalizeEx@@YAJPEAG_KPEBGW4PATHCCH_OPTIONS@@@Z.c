/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180028AA0
 * Callers:
 *     PathCchCanonicalize @ 0x180026840 (PathCchCanonicalize.c)
 *     PathCchCanonicalizeEx @ 0x180028610 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180076D5C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCanonicalizeW @ 0x1800821B0 (PathCanonicalizeW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchIsRoot @ 0x180024D70 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180026C54 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006D070 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800F46BA (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18012CB18 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  size_t v6; // rdi
  size_t v7; // r8
  unsigned __int16 *v8; // r9
  int v9; // esi
  unsigned __int16 v10; // ax
  __int32 v11; // edx
  bool v12; // zf
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v14; // ecx
  unsigned __int64 v15; // rax
  size_t v16; // rbx
  unsigned __int64 v17; // r12
  wchar_t *v18; // rax
  bool (__fastcall *v19)(__int16); // rdx
  __int64 v20; // r13
  __int64 v21; // r15
  int v22; // edi
  unsigned __int16 *v23; // r15
  wchar_t *v24; // r13
  wint_t v25; // cx
  unsigned __int16 *v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // r14
  wchar_t *v29; // rax
  wchar_t *v30; // rsi
  __int64 v31; // r8
  size_t v32; // rcx
  unsigned __int16 *v33; // rdx
  unsigned __int16 v34; // ax
  __int64 v35; // r8
  size_t v36; // rax
  unsigned __int16 *v37; // rdx
  unsigned __int16 v38; // cx
  char v39; // al
  WCHAR *v40; // rsi
  unsigned __int16 *v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int16 *v44; // r11
  int v45; // r10d
  int v46; // ecx
  const wchar_t *v47; // r8
  unsigned __int16 *v48; // r9
  int v49; // ebx
  int v50; // ecx
  int v51; // edx
  unsigned int v52; // eax
  size_t v53; // rax
  int v55; // r11d
  const wchar_t *v56; // r9
  const unsigned __int16 *v57; // r10
  int v58; // ecx
  int v59; // edx
  int v60; // ecx
  int v61; // r8d
  unsigned __int16 *v62; // r14
  unsigned __int16 *v63; // rcx
  size_t v64; // rdx
  char *v65; // r9
  unsigned __int16 v66; // ax
  HMODULE ModuleHandleW; // rax
  int v68; // eax
  bool v69; // al
  const wchar_t *v70; // r8
  bool v71; // bl
  int v72; // eax
  bool v73; // cf
  __int64 v74; // r10
  __int64 v75; // rdx
  unsigned __int16 *v76; // rcx
  unsigned __int16 v77; // ax
  unsigned __int16 *v78; // rax
  __int64 v79; // rax
  const WCHAR *v80; // r8
  size_t v81; // rcx
  unsigned __int16 *v82; // rdx
  unsigned __int16 *v83; // rax
  wchar_t v84; // ax
  int v85; // eax
  size_t v86; // rdx
  size_t v87; // r11
  char *v88; // r8
  size_t v89; // rcx
  WCHAR v90; // ax
  WCHAR *v91; // rax
  WCHAR *v92; // rcx
  unsigned __int16 *v93; // rdx
  size_t v94; // rdx
  char *v95; // r8
  char *v96; // rcx
  unsigned int v97; // [rsp+30h] [rbp-49h]
  char v98; // [rsp+40h] [rbp-39h]
  enum PATHCCH_OPTIONS v99; // [rsp+44h] [rbp-35h]
  unsigned __int16 *v100; // [rsp+48h] [rbp-31h] BYREF
  size_t cchDest; // [rsp+50h] [rbp-29h]
  unsigned __int64 v102; // [rsp+58h] [rbp-21h] BYREF
  PCWSTR pszPath; // [rsp+60h] [rbp-19h]
  __int64 v104; // [rsp+68h] [rbp-11h]
  int v105; // [rsp+70h] [rbp-9h]
  wchar_t *String; // [rsp+78h] [rbp-1h]
  bool (__fastcall *v107)(__int16); // [rsp+80h] [rbp+7h]
  __int64 v108; // [rsp+88h] [rbp+Fh]
  int v109; // [rsp+90h] [rbp+17h]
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
      v10 = *(unsigned __int16 *)((char *)v8 + (char *)&pszBase - (char *)a1);
      if ( !v10 )
      {
        if ( v7 )
          break;
LABEL_146:
        --v8;
        v9 = -2147024774;
        break;
      }
      *v8++ = v10;
      if ( !--v7 )
        goto LABEL_146;
    }
    *v8 = 0;
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( a2 > 0x8000 )
    return 2147942487LL;
  v11 = a4 & 6;
  if ( (a4 & 1) == 0 )
  {
LABEL_105:
    v12 = v11 == 0;
    goto LABEL_11;
  }
  v12 = v11 == 0;
  if ( (a4 & 6) != 0 )
  {
    if ( (((a4 & 6) - 1LL) & a4 & 6) == 0 )
      goto LABEL_105;
    return 2147942487LL;
  }
LABEL_11:
  if ( !v12 && (a4 & 1) == 0 || (a4 & 0x11) != 0 && (((a4 & 0x11) - 1LL) & a4 & 0x11) != 0 )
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
  v14 = a4 & 0xFFFFFFF8;
  v15 = 0x8000LL;
  if ( v6 > 0x104 )
    v14 = a4;
  v99 = v14;
  v109 = v14 & 0x11;
  if ( (v14 & 0x11) == 0 )
    v15 = 260LL;
  if ( v6 >= v15 )
  {
    if ( (v14 & 0x11) != 0 )
      v6 = 0x8000LL;
    else
      v6 = 260LL;
    cchDest = v6;
  }
  v100 = 0LL;
  v16 = v6;
  v102 = v6;
  v17 = v6;
  v104 = 0LL;
  v18 = (wchar_t *)L"\\";
  if ( (v14 & 0x40) != 0 )
  {
    v98 = 1;
    v19 = Common::IsPathSeparator;
    v18 = L"\\/";
  }
  else
  {
    v98 = 0;
    v19 = (bool (__fastcall *)(__int16))IsBackslash;
  }
  LODWORD(v20) = 0;
  Control = v18;
  v108 = 0LL;
  v21 = 0LL;
  v107 = v19;
  v22 = v9;
  if ( v19(*a3) && v107(a3[1]) )
  {
    if ( a3[2] == 63 )
    {
      v55 = 5;
      v56 = L"\\UNC\\";
      v57 = a3 + 3;
      do
      {
        v58 = *v57++;
        v22 = v9;
        ++v56;
        v59 = v58 + 32;
        if ( (unsigned int)(v58 - 65) > 0x19 )
          v59 = v58;
        v60 = *(v56 - 1);
        v61 = v60 + 32;
        if ( (unsigned int)(v60 - 65) > 0x19 )
          v61 = *(v56 - 1);
        --v55;
      }
      while ( v55 && v59 && v59 == v61 );
      if ( v59 == v61 )
      {
        v21 = 8LL;
        LODWORD(v108) = 1;
        goto LABEL_154;
      }
    }
    else
    {
      v20 = (unsigned __int8)PathIsVolumeGUIDWorker((char *)a3) ^ 1u;
      v108 = v20;
      v21 = 2 * v20;
    }
  }
  if ( !(_DWORD)v20 )
  {
    v23 = (unsigned __int16 *)pszPath;
    v100 = (unsigned __int16 *)pszPath;
    String = a3;
    v24 = a3;
    if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
    {
      v25 = a3[4];
      String = a3 + 4;
      if ( iswalpha(v25) && a3[5] == 58 )
        goto LABEL_30;
    }
    else if ( iswalpha(*a3) && a3[1] == 58 )
    {
LABEL_30:
      v24 = String;
      if ( (v99 & 5) != 5 )
      {
        LODWORD(v108) = 0;
        if ( (v99 & 0x10) == 0 )
        {
          LODWORD(v108) = 0;
          v105 = v99 & 5;
          goto LABEL_38;
        }
      }
      v104 = 4LL;
      v26 = (unsigned __int16 *)pszPath;
      v68 = StringCchCopyExW((STRSAFE_LPWSTR)pszPath, cchDest, L"\\\\?\\", &v100, &v102, 0);
      v16 = v102;
      v22 = v68;
      v23 = v100;
      goto LABEL_36;
    }
    v26 = (unsigned __int16 *)pszPath;
LABEL_36:
    v27 = v104;
    goto LABEL_37;
  }
LABEL_154:
  v24 = &a3[v21];
  String = v24;
  v69 = MayNeedExtendedLengthPrefix(v99);
  v26 = (unsigned __int16 *)pszPath;
  v70 = L"\\\\?\\UNC\\";
  v71 = v69;
  if ( !v69 )
    v70 = L"\\\\";
  v72 = StringCchCopyExW((STRSAFE_LPWSTR)pszPath, cchDest, v70, &v100, &v102, 0);
  v23 = v100;
  v73 = v71;
  v16 = v102;
  v22 = v72;
  v27 = v73 ? 6 : 0;
  v104 = (unsigned int)v27;
LABEL_37:
  v105 = v99 & 5;
  if ( v105 == 5 && v27 && cchDest <= v27 + 260 )
  {
    v100 = v26;
    v23 = v26;
    v24 = a3;
    if ( cchDest <= 0x104 )
    {
      v104 = 0LL;
      v16 = v17;
      v102 = v17;
      v74 = v17;
      cchDest = v17;
      if ( !v17 )
      {
        v22 = -2147024809;
        cchDest = 0LL;
        goto LABEL_38;
      }
      v75 = v17;
    }
    else
    {
      v74 = 260LL;
      v16 = 260LL;
      cchDest = 260LL;
      v102 = 260LL;
      v75 = 260LL;
    }
    v104 = 0LL;
    v76 = v26;
    do
    {
      if ( !(v75 + 2147483646 - v74) )
        break;
      v77 = *(unsigned __int16 *)((char *)v76 + (char *)&pszBase - (char *)v26);
      if ( !v77 )
        break;
      *v76++ = v77;
      --v75;
    }
    while ( v75 );
    v78 = v76 - 1;
    v22 = -2147024774;
    if ( v75 )
    {
      v78 = v76;
      v22 = 0;
    }
    *v78 = 0;
  }
LABEL_38:
  while ( 1 )
  {
    v28 = -1LL;
    if ( v22 < 0 || !*v24 )
      break;
    v29 = wcspbrk(v24, Control);
    v30 = v29;
    if ( v29 )
    {
      v28 = v29 - v24;
    }
    else
    {
      do
        ++v28;
      while ( v24[v28] );
    }
    if ( v28 > 0x100 && !v109 || v28 >= 0x8000 )
    {
      v22 = -2147024690;
LABEL_172:
      v28 = -1LL;
      break;
    }
    switch ( v28 )
    {
      case 1uLL:
        if ( *v24 != 46 )
          goto LABEL_55;
        if ( v29 )
        {
          v24 = v29 + 1;
        }
        else
        {
          ++v24;
          if ( v23 > pszPath && !PathCchIsRoot(pszPath) )
          {
            --v23;
            ++v16;
            v100 = v23;
            v102 = v16;
            if ( v16 - 1 > 0x7FFFFFFE )
            {
              v22 = -2147024809;
              if ( v16 )
                *v23 = 0;
            }
            else
            {
              v79 = 2147483646LL;
              v80 = &pszBase;
              v81 = v16;
              v82 = v23;
              do
              {
                if ( !v79 )
                  break;
                if ( !*v80 )
                  break;
                *v82++ = *v80++;
                --v79;
                --v81;
              }
              while ( v81 );
              v83 = v82 - 1;
              v22 = -2147024774;
              if ( v81 )
              {
                v83 = v82;
                v22 = 0;
              }
              *v83 = 0;
            }
          }
        }
        break;
      case 2uLL:
        if ( *v24 != 46 || v24[1] != 46 )
          goto LABEL_55;
        v62 = (unsigned __int16 *)pszPath;
        if ( v23 <= pszPath || PathCchIsRoot(pszPath) )
        {
          if ( !v30 )
            goto LABEL_137;
          v24 = v30 + 1;
        }
        else
        {
          if ( v62 >= --v23 )
            goto LABEL_187;
          while ( *--v23 != 92 )
          {
            if ( v62 >= v23 )
              goto LABEL_187;
          }
          v100 = v23;
          if ( v23 )
          {
            v63 = v23;
            v16 = cchDest - (v23 - v62);
          }
          else
          {
LABEL_187:
            v16 = cchDest;
            v23 = v62;
            v100 = v62;
            v63 = v62;
          }
          v102 = v16;
          if ( v16 - 1 <= 0x7FFFFFFE )
          {
            v64 = v16;
            v65 = (char *)((char *)&pszBase - (char *)v63);
            v22 = 0;
            while ( v64 + 2147483646 - v16 )
            {
              v66 = *(_WORD *)&v65[(_QWORD)v63];
              if ( !v66 )
              {
                if ( v64 )
                  break;
LABEL_188:
                --v63;
                v22 = -2147024774;
                break;
              }
              *v63++ = v66;
              if ( !--v64 )
                goto LABEL_188;
            }
LABEL_136:
            *v63 = 0;
            goto LABEL_137;
          }
          v22 = -2147024809;
          if ( v16 )
            goto LABEL_136;
LABEL_137:
          v24 += 2;
        }
        break;
      case 0uLL:
        if ( v16 - 1 > 0x7FFFFFFE )
        {
          v22 = -2147024809;
          if ( v16 )
            *v23 = 0;
        }
        else
        {
          v22 = 0;
          if ( v16 )
          {
            v31 = 0LL;
            v32 = v16;
            v33 = v23;
            while ( v32 + 1 - v16 )
            {
              v34 = *(unsigned __int16 *)((char *)v33 + (char *)L"\\" - (char *)v23);
              if ( !v34 )
                break;
              *v33 = v34;
              ++v31;
              ++v33;
              if ( !--v32 )
              {
                --v31;
                *(v33 - 1) = 0;
                v22 = -2147024774;
                goto LABEL_68;
              }
            }
            *v33 = 0;
LABEL_68:
            v16 -= v31;
            v23 += v31;
LABEL_69:
            v100 = v23;
            v102 = v16;
          }
          else
          {
            if ( !asc_180293634[0] )
              goto LABEL_69;
            if ( v23 )
            {
              v22 = -2147024774;
              goto LABEL_69;
            }
            v22 = -2147024809;
          }
        }
        ++v24;
        if ( v98 && v24 > String )
        {
          while ( v107(*v24) )
            ++v24;
        }
        goto LABEL_65;
      default:
LABEL_55:
        if ( v16 - 1 > 0x7FFFFFFE )
        {
          v22 = -2147024809;
          if ( v16 )
            *v23 = 0;
        }
        else
        {
          v22 = 0;
          if ( v16 )
          {
            v35 = 0LL;
            v36 = v16;
            v37 = v23;
            while ( v36 + v28 - v16 )
            {
              v38 = *(unsigned __int16 *)((char *)v37 + (char *)v24 - (char *)v23);
              if ( !v38 )
                break;
              *v37 = v38;
              ++v35;
              ++v37;
              if ( !--v36 )
              {
                --v35;
                *(v37 - 1) = 0;
                v22 = -2147024774;
                goto LABEL_63;
              }
            }
            *v37 = 0;
LABEL_63:
            v16 -= v35;
            v23 += v35;
          }
          else if ( *v24 )
          {
            if ( !v23 )
            {
              v22 = -2147024809;
              goto LABEL_65;
            }
            v22 = -2147024774;
          }
          v100 = v23;
          v102 = v16;
        }
LABEL_65:
        if ( v22 == -2147024774 && v28 == 1 && v107(*v24) )
        {
          v84 = v24[1];
          if ( !v84 || v84 == 46 && !v24[2] )
          {
            v22 = 0;
            goto LABEL_172;
          }
          if ( v16 == 1 && v84 == 46 && v24[2] == 46 )
          {
            *v23 = 0;
            v16 = 0LL;
            ++v23;
            v102 = 0LL;
            v100 = v23;
            v22 = 0;
          }
        }
        v24 += v28;
        break;
    }
  }
  v39 = v99;
  v40 = (WCHAR *)pszPath;
  if ( (v99 & 0x20) != 0 && v23 > pszPath )
  {
    if ( !v107(*(v23 - 1)) )
    {
      v85 = StringCchCopyNExW(v23, v16, L"\\", 1uLL, &v100, &v102, v97);
      v23 = v100;
      v22 = v85;
    }
    v39 = v99;
  }
  if ( v22 < 0 )
  {
    v86 = cchDest;
    if ( cchDest )
    {
      if ( cchDest <= 0x7FFFFFFF )
      {
        v87 = 2147483646 - cchDest;
        v88 = (char *)((char *)&pszBase - (char *)v40);
        v89 = cchDest;
        do
        {
          if ( !(v89 + v87) )
            break;
          v90 = *(_WORD *)&v88[(_QWORD)v40];
          if ( !v90 )
            break;
          *v40++ = v90;
          --v89;
        }
        while ( v89 );
        v91 = v40 - 1;
        if ( v89 )
          v91 = v40;
        *v91 = 0;
        v39 = v99;
      }
      else
      {
        *v40 = 0;
      }
    }
    if ( v22 != -2147024774 )
      return (unsigned int)v22;
    if ( (v39 & 1) != 0 )
    {
      if ( v86 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v86 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v22;
  }
  if ( (v39 & 0x18) != 0 )
    goto LABEL_100;
  if ( v23 > v40 )
  {
    v41 = v23 - 1;
    if ( *(v23 - 1) == 46 )
    {
      v92 = v23 - 1;
      v93 = v23 - 1;
      while ( v92 != v40 )
      {
        v12 = *(v93 - 1) == 42;
        v92 = --v93;
        if ( !v12 )
        {
          *v41 = 0;
          v41 = v92;
          if ( *v92 == 46 )
            continue;
        }
        goto LABEL_78;
      }
      *v41 = 0;
    }
  }
LABEL_78:
  v42 = -1LL;
  do
    v12 = v40[++v42] == 0;
  while ( !v12 );
  v43 = (unsigned __int64)&v40[v42];
  if ( v43 < (unsigned __int64)(v40 + 7) )
  {
LABEL_100:
    v46 = v105;
  }
  else
  {
    v44 = (unsigned __int16 *)(v43 - 14);
    v45 = 7;
    v46 = v105;
    v47 = L"::$DATA";
    v48 = v44;
    while ( 1 )
    {
      v49 = v46;
      v50 = *v48++;
      ++v47;
      v51 = v50 + 32;
      v52 = *(v47 - 1);
      if ( (unsigned int)(v50 - 65) > 0x19 )
        v51 = v50;
      v46 = v49;
      if ( v52 >= 0x41 && v52 <= 0x5A )
        v52 += 32;
      if ( !--v45 || !v51 )
        break;
      if ( v51 != v52 )
        goto LABEL_88;
    }
    if ( v51 == v52 )
      *v44 = 0;
  }
LABEL_88:
  if ( v104 && v46 == 5 )
  {
    do
      ++v28;
    while ( v40[v104 + v28] );
    if ( v28 < 0x104 )
    {
      v94 = cchDest;
      if ( (_DWORD)v108 )
      {
        v95 = (char *)(v40 + 8);
        v94 = cchDest - 2;
        v96 = (char *)(v40 + 2);
      }
      else
      {
        v95 = (char *)(v40 + 4);
        v96 = (char *)v40;
      }
      StringCchCopyW(v96, v94, v95);
    }
  }
  v53 = cchDest;
  if ( cchDest > 1 && !*v40 )
    *(_DWORD *)v40 = 92;
  if ( v53 > 3 && v40[1] == 58 && !v40[2] )
    *((_DWORD *)v40 + 1) = 92;
  return 0LL;
}
