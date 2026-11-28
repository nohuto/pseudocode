/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCanonicalizeW @ 0x1800074D0 (PathCanonicalizeW.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     PathCchCanonicalizeEx @ 0x1800F5C50 (PathCchCanonicalizeEx.c)
 *     PathCchCanonicalize @ 0x1800FD1E0 (PathCchCanonicalize.c)
 * Callees:
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031E90 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        unsigned __int64 pszPath,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        signed __int64 a4)
{
  char v5; // bp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  WCHAR v9; // ax
  PCWSTR v10; // rax
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  int v15; // ebp
  unsigned __int64 i; // rdi
  bool (__fastcall *v17)(__int16); // r13
  char v18; // r14
  __int64 v19; // rax
  unsigned __int64 v21; // rcx
  _WORD *v22; // r11
  int v23; // r10d
  unsigned __int16 *v24; // r8
  const wchar_t *v25; // r9
  int v26; // ecx
  int v27; // edx
  __int16 v28; // ax
  _WORD *v29; // rbx
  _WORD *v30; // rcx
  unsigned __int64 v31; // rdx
  _WORD *v32; // rcx
  __int16 v33; // ax
  _WORD *v34; // rax
  _WORD *v35; // rcx
  unsigned __int64 v36; // r14
  __int64 v37; // rdx
  __int16 v38; // ax
  unsigned __int64 v39; // r15
  _WORD *v40; // rax
  __int64 v41; // rax
  _WORD *v42; // rbx
  __int64 v43; // rax
  char *v44; // rdx
  __int64 v45; // rcx
  __int16 v46; // ax
  _WORD *v47; // rax
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v50; // r13
  char v51; // cl
  bool (__fastcall *v52)(__int16); // rdx
  const wchar_t *v53; // rax
  __int64 v54; // r14
  int v55; // edi
  const unsigned __int16 *v56; // r14
  __int64 v57; // rdi
  char v58; // r10
  unsigned __int64 v59; // r12
  wchar_t *v60; // rax
  wchar_t *v61; // r13
  unsigned __int64 v62; // rcx
  _WORD *v63; // rdx
  __int64 v64; // r8
  __int16 v65; // ax
  _WORD *v66; // rax
  __int64 v67; // rax
  unsigned __int64 v68; // rcx
  _WORD *v69; // rdx
  __int64 v70; // r8
  __int16 v71; // ax
  _WORD *v72; // rax
  __int64 v73; // rax
  int v74; // r10d
  const wchar_t *v75; // r9
  const unsigned __int16 *v76; // r8
  int v77; // ecx
  int v78; // edx
  int v79; // r11d
  __int64 v80; // r8
  unsigned __int64 v81; // rcx
  _WORD *v82; // rdx
  __int16 v83; // ax
  _WORD *v84; // rax
  __int64 v85; // rax
  __int64 v86; // r10
  __int64 v87; // rdx
  _WORD *v88; // rcx
  __int16 v89; // ax
  _WORD *v90; // rax
  unsigned __int64 v91; // rdx
  _WORD *v92; // rcx
  __int16 v93; // ax
  _WORD *v94; // rax
  __int64 v95; // r8
  unsigned __int64 v96; // rcx
  _WORD *v97; // rdx
  __int16 v98; // ax
  _WORD *v99; // rax
  __int64 v100; // rax
  unsigned __int16 v101; // ax
  __int64 v102; // rax
  const WCHAR *v103; // r8
  unsigned __int64 v104; // rcx
  _WORD *v105; // rdx
  _WORD *v106; // rax
  unsigned __int64 v107; // rcx
  _WORD *v108; // rdx
  __int64 v109; // r8
  __int16 v110; // ax
  _WORD *v111; // rax
  __int64 v112; // rax
  char v113; // [rsp+20h] [rbp-88h]
  char v114; // [rsp+24h] [rbp-84h]
  __int64 v115; // [rsp+28h] [rbp-80h]
  _BOOL8 v116; // [rsp+30h] [rbp-78h]
  __int64 v117; // [rsp+38h] [rbp-70h]
  const unsigned __int16 *v118; // [rsp+40h] [rbp-68h]
  bool (__fastcall *v119)(__int16); // [rsp+50h] [rbp-58h]
  int v120; // [rsp+58h] [rbp-50h]
  wchar_t *Control; // [rsp+60h] [rbp-48h]

  v5 = a4;
  v6 = a2;
  v7 = pszPath;
  if ( a2 - 1 > 0x7FFFFFFE )
  {
    v11 = -2147024809;
    if ( a2 )
    {
      *(_WORD *)pszPath = 0;
      return (unsigned int)v11;
    }
  }
  else
  {
    v8 = 2147483646 - a2;
    a4 = (signed __int64)&word_1802A37D8 - pszPath;
    do
    {
      if ( !(v8 + a2) )
        break;
      v9 = *(_WORD *)(a4 + pszPath);
      if ( !v9 )
        break;
      *(_WORD *)pszPath = v9;
      pszPath += 2LL;
      --a2;
    }
    while ( a2 );
    v10 = (PCWSTR)(pszPath - 2);
    v11 = -2147024774;
    if ( a2 )
    {
      v10 = (PCWSTR)pszPath;
      v11 = 0;
    }
    *v10 = 0;
  }
  if ( v11 < 0 )
    return (unsigned int)v11;
  if ( v6 > 0x8000 )
    return 2147942487LL;
  v12 = v5 & 6;
  v13 = v5 & 1;
  if ( (v5 & 1) == 0 )
  {
    v13 = 0LL;
    goto LABEL_13;
  }
  if ( (v5 & 6) == 0 )
    goto LABEL_14;
  pszPath = v5 & 6;
  if ( ((pszPath - 1) & (unsigned __int8)pszPath) != 0 )
    return 2147942487LL;
LABEL_13:
  if ( (v5 & 6) != 0 && !(_DWORD)v13 )
    return 2147942487LL;
LABEL_14:
  if ( (v5 & 0x11) != 0 )
  {
    pszPath = v5 & 0x11;
    if ( ((pszPath - 1) & pszPath) != 0 )
      return 2147942487LL;
  }
  if ( (v5 & 7) == 1 )
  {
    if ( (RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled) == 0LL
      && (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
          RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
          (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) == 0)
      || !((unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, signed __int64))RtlAreLongPathsEnabled)(
            pszPath,
            v13,
            v12,
            a4) )
    {
      v5 |= 4u;
    }
  }
  v114 = v5;
  if ( v6 <= 0x104 )
  {
    v5 &= 0xF8u;
    v114 = v5;
  }
  v117 = 0LL;
  v50 = 0x8000LL;
  v120 = v5 & 0x11;
  if ( (v5 & 0x11) == 0 )
    v50 = 260LL;
  if ( v6 < v50 )
    v50 = v6;
  v42 = 0LL;
  v115 = v50;
  v39 = v50;
  if ( (v5 & 0x40) != 0 )
  {
    v51 = 1;
    v52 = (bool (__fastcall *)(__int16))IsBackOrForwardSlash;
  }
  else
  {
    v51 = 0;
    v52 = IsBackslash;
  }
  v113 = v51;
  v53 = L"\\/";
  v119 = v52;
  if ( !v51 )
    v53 = L"\\";
  v54 = 0LL;
  Control = (wchar_t *)v53;
  v15 = v11;
  LODWORD(v116) = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD, bool (__fastcall *)(__int16), const WCHAR *, signed __int64))v52)(
         *a3,
         v52,
         L"\\",
         a4)
    && v119(a3[1]) )
  {
    if ( a3[2] == 63 )
    {
      v74 = 5;
      v75 = L"\\UNC\\";
      v76 = a3 + 3;
      do
      {
        v77 = *v76++;
        if ( (unsigned __int16)(v77 - 65) <= 0x19u )
          v77 += 32;
        v78 = *v75++;
        if ( (unsigned __int16)(v78 - 65) <= 0x19u )
          v78 += 32;
        --v74;
      }
      while ( v74 && v77 && v77 == v78 );
      if ( v77 == v78 )
      {
        v55 = 1;
        v54 = 8LL;
        goto LABEL_193;
      }
    }
    else
    {
      v116 = !PathIsVolumeGUIDWorker(a3);
      v54 = 2 * v116;
    }
  }
  v55 = v116;
  if ( !v116 )
  {
    v118 = a3;
    v56 = a3;
    v42 = (_WORD *)v7;
    if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
    {
      v118 = a3 + 4;
      if ( !iswalpha(a3[4]) || a3[5] != 58 )
        goto LABEL_119;
    }
    else
    {
      if ( !iswalpha(*a3) )
      {
LABEL_119:
        v57 = 0LL;
LABEL_120:
        v58 = v114;
LABEL_121:
        if ( (v58 & 5) == 5 && v57 && v50 <= v57 + 260 )
        {
          v56 = a3;
          v117 = 0LL;
          v42 = (_WORD *)v7;
          if ( v50 <= 0x104 )
          {
            v115 = v50;
            v39 = v50;
            v86 = v50;
            if ( !v50 )
            {
              v15 = -2147024809;
              v115 = 0LL;
              v59 = 0LL;
              goto LABEL_123;
            }
            v87 = v50;
            v117 = 0LL;
          }
          else
          {
            v86 = 260LL;
            v115 = 260LL;
            v39 = 260LL;
            v87 = 260LL;
          }
          v88 = (_WORD *)v7;
          do
          {
            if ( !(v87 + 2147483646 - v86) )
              break;
            v89 = *(const WCHAR *)((char *)&word_1802A37D8 + (_QWORD)v88 - v7);
            if ( !v89 )
              break;
            *v88++ = v89;
            --v87;
          }
          while ( v87 );
          v90 = v88 - 1;
          v15 = -2147024774;
          if ( v87 )
          {
            v90 = v88;
            v15 = 0;
          }
          *v90 = 0;
        }
        goto LABEL_122;
      }
      if ( a3[1] != 58 )
      {
        v58 = v114;
LABEL_240:
        v57 = v117;
        goto LABEL_121;
      }
    }
    v58 = v114;
    v56 = v118;
    if ( (v114 & 5) != 5 && (v114 & 0x10) == 0 )
    {
      v59 = v50;
      goto LABEL_123;
    }
    v117 = 4LL;
    LODWORD(v116) = 0;
    if ( v50 - 1 > 0x7FFFFFFE )
    {
      v15 = -2147024809;
    }
    else
    {
      v95 = 0LL;
      v96 = v50;
      v97 = (_WORD *)v7;
      do
      {
        if ( !(2147483646 - v50 + v96) )
          break;
        v98 = *(_WORD *)((char *)v97 + (_QWORD)L"\\\\?\\" - v7);
        if ( !v98 )
          break;
        *v97 = v98;
        ++v95;
        ++v97;
        --v96;
      }
      while ( v96 );
      v99 = v97 - 1;
      v15 = -2147024774;
      if ( v96 )
      {
        v99 = v97;
        v15 = 0;
      }
      *v99 = 0;
      v100 = v95 - 1;
      if ( v96 )
        v100 = v95;
      v39 = v50 - v100;
      v42 = (_WORD *)(v7 + 2 * v100);
    }
    goto LABEL_240;
  }
LABEL_193:
  v56 = &a3[v54];
  v118 = v56;
  v79 = v55;
  if ( (v114 & 5) == 5 || (v114 & 0x10) != 0 )
  {
    v57 = 6LL;
    v117 = 6LL;
    LODWORD(v116) = v79;
    if ( v50 - 1 > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      if ( v50 )
      {
        LODWORD(v116) = v79;
        *(_WORD *)v7 = 0;
      }
    }
    else
    {
      v107 = v50;
      v108 = (_WORD *)v7;
      v109 = 0LL;
      do
      {
        if ( !(2147483646 - v50 + v107) )
          break;
        v110 = *(_WORD *)((char *)v108 + (_QWORD)L"\\\\?\\UNC\\" - v7);
        if ( !v110 )
          break;
        *v108 = v110;
        ++v109;
        ++v108;
        --v107;
      }
      while ( v107 );
      v111 = v108 - 1;
      v15 = -2147024774;
      if ( v107 )
      {
        v111 = v108;
        v15 = 0;
      }
      *v111 = 0;
      v112 = v109 - 1;
      if ( v107 )
        v112 = v109;
      v39 = v50 - v112;
      v42 = (_WORD *)(v7 + 2 * v112);
    }
    goto LABEL_120;
  }
  LODWORD(v116) = v55;
  if ( v50 - 1 > 0x7FFFFFFE )
  {
    v15 = -2147024809;
    if ( v50 )
    {
      LODWORD(v116) = v55;
      *(_WORD *)v7 = 0;
    }
  }
  else
  {
    v80 = 0LL;
    v81 = v50;
    v82 = (_WORD *)v7;
    do
    {
      if ( !(2147483646 - v50 + v81) )
        break;
      v83 = *(_WORD *)((char *)v82 + (_QWORD)L"\\\\" - v7);
      if ( !v83 )
        break;
      *v82 = v83;
      ++v80;
      ++v82;
      --v81;
    }
    while ( v81 );
    v84 = v82 - 1;
    v15 = -2147024774;
    if ( v81 )
    {
      v84 = v82;
      v15 = 0;
    }
    *v84 = 0;
    v85 = v80 - 1;
    if ( v81 )
      v85 = v80;
    v39 = v50 - v85;
    v42 = (_WORD *)(v7 + 2 * v85);
  }
LABEL_122:
  v59 = v115;
  while ( 1 )
  {
LABEL_123:
    while ( 1 )
    {
      for ( i = -1LL; ; i = -1LL )
      {
        if ( v15 < 0 || !*v56 )
          goto LABEL_25;
        v60 = wcspbrk(v56, Control);
        v61 = v60;
        if ( v60 )
        {
          i = v60 - v56;
        }
        else
        {
          do
            ++i;
          while ( v56[i] );
        }
        if ( i > 0x100 && !v120 || i >= 0x8000 )
        {
          v15 = -2147024690;
          i = -1LL;
LABEL_25:
          v17 = v119;
          goto LABEL_26;
        }
        if ( i != 1 )
          break;
        if ( *v56 != 46 )
          goto LABEL_133;
        if ( v60 )
        {
          v56 = v60 + 1;
        }
        else
        {
          ++v56;
          if ( (unsigned __int64)v42 > v7 && !PathCchIsRoot((PCWSTR)v7) )
          {
            --v42;
            if ( v39++ > 0x7FFFFFFE )
            {
              v15 = -2147024809;
              if ( v39 )
                *v42 = 0;
            }
            else
            {
              v102 = 2147483646LL;
              v103 = &word_1802A37D8;
              v104 = v39;
              v105 = v42;
              do
              {
                if ( !v102 )
                  break;
                if ( !*v103 )
                  break;
                *v105++ = *v103++;
                --v102;
                --v104;
              }
              while ( v104 );
              v106 = v105 - 1;
              v15 = -2147024774;
              if ( v104 )
              {
                v106 = v105;
                v15 = 0;
              }
              *v106 = 0;
            }
          }
        }
      }
      if ( i != 2 )
        break;
      if ( *v56 != 46 || v56[1] != 46 )
      {
LABEL_133:
        if ( v39 - 1 > 0x7FFFFFFE )
        {
          v15 = -2147024809;
          if ( v39 )
            *v42 = 0;
        }
        else
        {
          v62 = v39;
          v63 = v42;
          v64 = 0LL;
          do
          {
            if ( !(i - v39 + v62) )
              break;
            v65 = *(_WORD *)((char *)v63 + (char *)v56 - (char *)v42);
            if ( !v65 )
              break;
            *v63 = v65;
            ++v64;
            ++v63;
            --v62;
          }
          while ( v62 );
          v66 = v63 - 1;
          v15 = -2147024774;
          if ( v62 )
          {
            v66 = v63;
            v15 = 0;
          }
          *v66 = 0;
          v67 = v64 - 1;
          if ( v62 )
            v67 = v64;
          v42 += v67;
          v39 -= v67;
        }
        goto LABEL_143;
      }
      if ( (unsigned __int64)v42 <= v7 || PathCchIsRoot((PCWSTR)v7) )
      {
        if ( !v61 )
          goto LABEL_229;
        v56 = v61 + 1;
      }
      else
      {
        --v42;
        while ( v7 < (unsigned __int64)v42 )
        {
          if ( *--v42 == 92 )
          {
            if ( v42 )
            {
              v39 = v59 - ((__int64)((__int64)v42 - v7) >> 1);
              goto LABEL_221;
            }
            break;
          }
        }
        v42 = (_WORD *)v7;
        v39 = v59;
LABEL_221:
        if ( v39 - 1 > 0x7FFFFFFE )
        {
          v15 = -2147024809;
          if ( !v39 )
            goto LABEL_229;
          *v42 = 0;
          v56 += 2;
        }
        else
        {
          v91 = v39;
          v92 = v42;
          do
          {
            if ( !(2147483646 - v39 + v91) )
              break;
            v93 = *(_WORD *)((char *)v92 + (char *)&word_1802A37D8 - (char *)v42);
            if ( !v93 )
              break;
            *v92++ = v93;
            --v91;
          }
          while ( v91 );
          v94 = v92 - 1;
          v15 = -2147024774;
          if ( v91 )
          {
            v94 = v92;
            v15 = 0;
          }
          *v94 = 0;
LABEL_229:
          v56 += 2;
        }
      }
    }
    if ( i )
      goto LABEL_133;
    if ( v39 - 1 > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      if ( v39 )
        *v42 = 0;
    }
    else
    {
      v68 = v39;
      v69 = v42;
      v70 = 0LL;
      do
      {
        if ( !(1 - v39 + v68) )
          break;
        v71 = *(_WORD *)((char *)v69 + (char *)L"\\" - (char *)v42);
        if ( !v71 )
          break;
        *v69 = v71;
        ++v70;
        ++v69;
        --v68;
      }
      while ( v68 );
      v72 = v69 - 1;
      v15 = -2147024774;
      if ( v68 )
      {
        v72 = v69;
        v15 = 0;
      }
      *v72 = 0;
      v73 = v70 - 1;
      if ( v68 )
        v73 = v70;
      v39 -= v73;
      v42 += v73;
    }
    ++v56;
    if ( v113 && v56 > v118 )
    {
      while ( v119(*v56) )
        ++v56;
    }
LABEL_143:
    if ( v15 != -2147024774 )
      goto LABEL_144;
    if ( i != 1 )
      goto LABEL_144;
    v17 = v119;
    if ( !v119(*v56) )
      goto LABEL_144;
    v101 = v56[1];
    if ( !v101 || v101 == 46 && !v56[2] )
      break;
    if ( v39 == 1 && v101 == 46 && v56[2] == 46 )
    {
      *v42 = 0;
      v39 = 0LL;
      ++v42;
      v15 = 0;
    }
LABEL_144:
    v56 += i;
  }
  v15 = 0;
  i = -1LL;
LABEL_26:
  v18 = v114;
  if ( (v114 & 0x20) != 0 && (unsigned __int64)v42 > v7 && !v17(*(v42 - 1)) )
  {
    if ( v39 - 1 > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      if ( v39 )
        *v42 = 0;
    }
    else
    {
      v35 = v42;
      v36 = 1 - v39;
      v37 = 0LL;
      do
      {
        if ( !(v39 + v36) )
          break;
        v38 = *(_WORD *)((char *)v35 + (char *)L"\\" - (char *)v42);
        if ( !v38 )
          break;
        *v35 = v38;
        ++v37;
        ++v35;
        --v39;
      }
      while ( v39 );
      v18 = v114;
      v40 = v35 - 1;
      v15 = -2147024774;
      if ( v39 )
      {
        v40 = v35;
        v15 = 0;
      }
      *v40 = 0;
      v41 = v37 - 1;
      if ( v39 )
        v41 = v37;
      v42 += v41;
    }
  }
  if ( v15 < 0 )
  {
    v43 = v115;
    if ( v115 )
    {
      v44 = (char *)&word_1802A37D8 - v7;
      v45 = v115;
      do
      {
        if ( !(v45 + 2147483646 - v115) )
          break;
        v46 = *(_WORD *)&v44[v7];
        if ( !v46 )
          break;
        *(_WORD *)v7 = v46;
        v7 += 2LL;
        --v45;
      }
      while ( v45 );
      v47 = (_WORD *)(v7 - 2);
      if ( v45 )
        v47 = (_WORD *)v7;
      *v47 = 0;
      v43 = v115;
    }
    if ( v15 == -2147024774 )
    {
      if ( (v18 & 1) != 0 )
      {
        if ( v43 == 0x8000 )
          return (unsigned int)-2147024690;
      }
      else if ( v43 == 260 )
      {
        return (unsigned int)-2147024690;
      }
    }
    return (unsigned int)v15;
  }
  else
  {
    if ( (v18 & 0x18) == 0 )
    {
      if ( (unsigned __int64)v42 > v7 )
      {
        v28 = *(v42 - 1);
        v29 = v42 - 1;
        v30 = v29;
        while ( v28 == 46 )
        {
          if ( v30 == (_WORD *)v7 )
          {
            *v29 = 0;
            break;
          }
          v28 = *(v29 - 1);
          v30 = v29 - 1;
          if ( v28 == 42 )
            break;
          *v29-- = 0;
        }
      }
      v19 = -1LL;
      while ( *(_WORD *)(v7 + 2 * v19++ + 2) != 0 )
        ;
      v21 = v7 + 2 * v19;
      if ( v21 >= v7 + 14 )
      {
        v22 = (_WORD *)(v21 - 14);
        v23 = 7;
        v24 = (unsigned __int16 *)(v21 - 14);
        v25 = L"::$DATA";
        do
        {
          v26 = *v24++;
          if ( (unsigned __int16)(v26 - 65) <= 0x19u )
            v26 += 32;
          v27 = *v25++;
          if ( (unsigned __int16)(v27 - 65) <= 0x19u )
            v27 += 32;
          --v23;
        }
        while ( v23 && v26 && v26 == v27 );
        if ( v26 == v27 )
          *v22 = 0;
      }
    }
    if ( v117 && (v18 & 5) == 5 )
    {
      do
        ++i;
      while ( *(_WORD *)(v7 + 2 * v117 + 2 * i) );
      if ( i < 0x104 )
      {
        if ( v116 )
        {
          StringCchCopyW((unsigned __int16 *)(v7 + 4), v59 - 2, (const unsigned __int16 *)(v7 + 16));
        }
        else if ( v59 )
        {
          v31 = v59;
          v32 = (_WORD *)v7;
          do
          {
            if ( !(v31 + 2147483646 - v59) )
              break;
            v33 = v32[4];
            if ( !v33 )
              break;
            *v32++ = v33;
            --v31;
          }
          while ( v31 );
          v34 = v32 - 1;
          if ( v31 )
            v34 = v32;
          *v34 = 0;
        }
      }
    }
    if ( v59 > 1 && !*(_WORD *)v7 )
      *(_DWORD *)v7 = 92;
    if ( v59 > 3 && *(_WORD *)(v7 + 2) == 58 && !*(_WORD *)(v7 + 4) )
      *(_DWORD *)(v7 + 4) = 92;
    return 0LL;
  }
}
