/*
 * XREFs of PathCchCanonicalizeEx_0 @ 0x180028AA0
 * Callers:
 *     PathCchCanonicalize @ 0x180026840 (PathCchCanonicalize.c)
 *     PathCchCanonicalizeEx @ 0x180028610 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     PathAllocCanonicalize_0 @ 0x180076E6C (PathAllocCanonicalize_0.c)
 *     PathCanonicalizeW @ 0x1800822C0 (PathCanonicalizeW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathCchIsRoot @ 0x180024D70 (PathCchIsRoot.c)
 *     sub_180026C54 @ 0x180026C54 (sub_180026C54.c)
 *     sub_18006D180 @ 0x18006D180 (sub_18006D180.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FBD8A @ 0x1800FBD8A (sub_1800FBD8A.c)
 *     sub_180134228 @ 0x180134228 (sub_180134228.c)
 */

HRESULT __stdcall PathCchCanonicalizeEx_0(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  size_t v6; // rdi
  size_t v7; // r8
  PWSTR v8; // r9
  HRESULT v9; // esi
  WCHAR v10; // ax
  ULONG v11; // edx
  bool v12; // zf
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  ULONG v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  size_t v17; // r12
  wchar_t *v18; // rax
  bool (__fastcall *v19)(__int16); // rdx
  int v20; // r13d
  __int64 v21; // r15
  HRESULT v22; // edi
  int v23; // esi
  PCWSTR v24; // r15
  WCHAR *v25; // r13
  wint_t v26; // cx
  PCWSTR v27; // rsi
  __int64 v28; // rcx
  unsigned __int64 v29; // r14
  wchar_t *v30; // rax
  wchar_t *v31; // rsi
  __int64 v32; // r8
  __int64 v33; // rcx
  WCHAR *v34; // rdx
  WCHAR v35; // ax
  __int64 v36; // r8
  __int64 v37; // rax
  WCHAR *v38; // rdx
  WCHAR v39; // cx
  char v40; // al
  WCHAR *v41; // rsi
  WCHAR *v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int16 *v45; // r11
  int v46; // r10d
  int v47; // ecx
  const wchar_t *v48; // r8
  unsigned __int16 *v49; // r9
  int v50; // ebx
  int v51; // ecx
  int v52; // edx
  unsigned int v53; // eax
  unsigned __int64 v54; // rax
  int v56; // r11d
  const wchar_t *v57; // r9
  PCWSTR v58; // r10
  int v59; // ecx
  int v60; // edx
  int v61; // ecx
  int v62; // r8d
  PCWSTR v63; // r14
  WCHAR *v64; // rcx
  __int64 v65; // rdx
  char *v66; // r9
  WCHAR v67; // ax
  HMODULE ModuleHandleW; // rax
  HRESULT v69; // eax
  unsigned __int8 v70; // al
  char v71; // al
  const wchar_t *v72; // r8
  char v73; // bl
  HRESULT v74; // eax
  bool v75; // cf
  __int64 v76; // r10
  __int64 v77; // rdx
  WCHAR *v78; // rcx
  WCHAR v79; // ax
  WCHAR *v80; // rax
  __int64 v81; // rax
  const WCHAR *v82; // r8
  __int64 v83; // rcx
  WCHAR *v84; // rdx
  WCHAR *v85; // rax
  WCHAR v86; // ax
  HRESULT v87; // eax
  size_t v88; // rdx
  size_t v89; // r11
  char *v90; // r8
  size_t v91; // rcx
  WCHAR v92; // ax
  WCHAR *v93; // rax
  WCHAR *v94; // rcx
  PCWSTR v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // r8
  WCHAR *v98; // rcx
  char v99; // [rsp+40h] [rbp-39h]
  ULONG v100; // [rsp+44h] [rbp-35h]
  PCWSTR v101; // [rsp+48h] [rbp-31h] BYREF
  size_t v102; // [rsp+50h] [rbp-29h]
  __int64 v103; // [rsp+58h] [rbp-21h] BYREF
  PCWSTR pszPath; // [rsp+60h] [rbp-19h]
  __int64 v105; // [rsp+68h] [rbp-11h]
  int v106; // [rsp+70h] [rbp-9h]
  wchar_t *String; // [rsp+78h] [rbp-1h]
  bool (__fastcall *v108)(__int16); // [rsp+80h] [rbp+7h]
  __int64 v109; // [rsp+88h] [rbp+Fh]
  int v110; // [rsp+90h] [rbp+17h]
  wchar_t *Control; // [rsp+98h] [rbp+1Fh]

  pszPath = pszPathOut;
  v102 = cchPathOut;
  v6 = cchPathOut;
  if ( cchPathOut - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
    if ( cchPathOut )
    {
      *pszPathOut = 0;
      return v9;
    }
  }
  else
  {
    v7 = cchPathOut;
    v8 = pszPathOut;
    v9 = 0;
    while ( 2147483646 - cchPathOut + v7 )
    {
      v10 = *(PWSTR)((char *)v8 + (char *)&localAppDataRelativePath - (char *)pszPathOut);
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
    return v9;
  if ( cchPathOut > 0x8000 )
    return -2147024809;
  v11 = dwFlags & 6;
  if ( (dwFlags & 1) == 0 )
  {
LABEL_105:
    v12 = v11 == 0;
    goto LABEL_11;
  }
  v12 = v11 == 0;
  if ( (dwFlags & 6) != 0 )
  {
    if ( (((dwFlags & 6) - 1LL) & dwFlags & 6) == 0 )
      goto LABEL_105;
    return -2147024809;
  }
LABEL_11:
  if ( !v12 && (dwFlags & 1) == 0 || (dwFlags & 0x11) != 0 && (((dwFlags & 0x11) - 1LL) & dwFlags & 0x11) != 0 )
    return -2147024809;
  if ( (dwFlags & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))qword_180383550;
    if ( (qword_180383550
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (qword_180383550 = (__int64)RtlAreLongPathsEnabled) != 0))
      && RtlAreLongPathsEnabled() )
    {
      dwFlags |= 2u;
    }
    else
    {
      dwFlags |= 4u;
    }
  }
  v14 = dwFlags & 0xFFFFFFF8;
  v15 = 0x8000LL;
  if ( v6 > 0x104 )
    v14 = dwFlags;
  v100 = v14;
  v110 = v14 & 0x11;
  if ( (v14 & 0x11) == 0 )
    v15 = 260LL;
  if ( v6 >= v15 )
  {
    if ( (v14 & 0x11) != 0 )
      v6 = 0x8000LL;
    else
      v6 = 260LL;
    v102 = v6;
  }
  v101 = 0LL;
  v16 = v6;
  v103 = v6;
  v17 = v6;
  v105 = 0LL;
  v18 = (wchar_t *)L"\\";
  if ( (v14 & 0x40) != 0 )
  {
    v99 = 1;
    v19 = sub_18000F6A0;
    v18 = L"\\/";
  }
  else
  {
    v99 = 0;
    v19 = (bool (__fastcall *)(__int16))sub_1800678F0;
  }
  v20 = 0;
  Control = v18;
  v109 = 0LL;
  v21 = 0LL;
  v108 = v19;
  v22 = v9;
  if ( v19(*pszPathIn) && v108(pszPathIn[1]) )
  {
    if ( pszPathIn[2] == 63 )
    {
      v56 = 5;
      v57 = L"\\UNC\\";
      v58 = pszPathIn + 3;
      do
      {
        v59 = *v58++;
        v22 = v9;
        ++v57;
        v60 = v59 + 32;
        if ( (unsigned int)(v59 - 65) > 0x19 )
          v60 = v59;
        v61 = *(v57 - 1);
        v62 = v61 + 32;
        if ( (unsigned int)(v61 - 65) > 0x19 )
          v62 = *(v57 - 1);
        --v56;
      }
      while ( v56 && v60 && v60 == v62 );
      if ( v60 == v62 )
      {
        v21 = 8LL;
        LODWORD(v109) = 1;
        goto LABEL_154;
      }
    }
    else
    {
      v70 = sub_180026C54((unsigned __int16 *)pszPathIn) ^ 1;
      v20 = v70;
      v109 = v70;
      v21 = 2LL * v70;
    }
  }
  v23 = v20;
  if ( !v20 )
  {
    v24 = pszPath;
    v101 = pszPath;
    String = (wchar_t *)pszPathIn;
    v25 = (WCHAR *)pszPathIn;
    if ( !wcsncmp(pszPathIn, L"\\\\?\\", 4uLL) )
    {
      v26 = pszPathIn[4];
      String = (wchar_t *)(pszPathIn + 4);
      if ( iswalpha(v26) && pszPathIn[5] == 58 )
        goto LABEL_30;
    }
    else if ( iswalpha(*pszPathIn) && pszPathIn[1] == 58 )
    {
LABEL_30:
      v25 = String;
      if ( (v100 & 5) != 5 )
      {
        LODWORD(v109) = v23;
        if ( (v100 & 0x10) == 0 )
        {
          LODWORD(v109) = v23;
          v106 = v100 & 5;
          goto LABEL_38;
        }
      }
      v105 = 4LL;
      v27 = pszPath;
      v69 = sub_18006D180((_DWORD)pszPath, v102, (unsigned int)L"\\\\?\\", (unsigned int)&v101, (__int64)&v103, 0);
      v16 = v103;
      v22 = v69;
      v24 = v101;
      goto LABEL_36;
    }
    v27 = pszPath;
LABEL_36:
    v28 = v105;
    goto LABEL_37;
  }
LABEL_154:
  v25 = (WCHAR *)&pszPathIn[v21];
  String = v25;
  v71 = sub_1800FBD8A(v100);
  v27 = pszPath;
  v72 = L"\\\\?\\UNC\\";
  v73 = v71;
  if ( !v71 )
    v72 = L"\\\\";
  v74 = sub_18006D180((_DWORD)pszPath, v102, (_DWORD)v72, (unsigned int)&v101, (__int64)&v103, 0);
  v24 = v101;
  v75 = v73 != 0;
  v16 = v103;
  v22 = v74;
  v28 = v75 ? 6 : 0;
  v105 = (unsigned int)v28;
LABEL_37:
  v106 = v100 & 5;
  if ( v106 == 5 && v28 && v102 <= v28 + 260 )
  {
    v101 = v27;
    v24 = v27;
    v25 = (WCHAR *)pszPathIn;
    if ( v102 <= 0x104 )
    {
      v105 = 0LL;
      v16 = v17;
      v103 = v17;
      v76 = v17;
      v102 = v17;
      if ( !v17 )
      {
        v22 = -2147024809;
        v102 = 0LL;
        goto LABEL_38;
      }
      v77 = v17;
    }
    else
    {
      v76 = 260LL;
      v16 = 260LL;
      v102 = 260LL;
      v103 = 260LL;
      v77 = 260LL;
    }
    v105 = 0LL;
    v78 = (WCHAR *)v27;
    do
    {
      if ( !(v77 + 2147483646 - v76) )
        break;
      v79 = *(WCHAR *)((char *)v78 + (char *)&localAppDataRelativePath - (char *)v27);
      if ( !v79 )
        break;
      *v78++ = v79;
      --v77;
    }
    while ( v77 );
    v80 = v78 - 1;
    v22 = -2147024774;
    if ( v77 )
    {
      v80 = v78;
      v22 = 0;
    }
    *v80 = 0;
  }
LABEL_38:
  while ( 1 )
  {
    v29 = -1LL;
    if ( v22 < 0 || !*v25 )
      break;
    v30 = wcspbrk(v25, Control);
    v31 = v30;
    if ( v30 )
    {
      v29 = v30 - v25;
    }
    else
    {
      do
        ++v29;
      while ( v25[v29] );
    }
    if ( v29 > 0x100 && !v110 || v29 >= 0x8000 )
    {
      v22 = -2147024690;
LABEL_172:
      v29 = -1LL;
      break;
    }
    switch ( v29 )
    {
      case 1uLL:
        if ( *v25 != 46 )
          goto LABEL_55;
        if ( v30 )
        {
          v25 = v30 + 1;
        }
        else
        {
          ++v25;
          if ( v24 > pszPath && !PathCchIsRoot(pszPath) )
          {
            --v24;
            ++v16;
            v101 = v24;
            v103 = v16;
            if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
            {
              v22 = -2147024809;
              if ( v16 )
                *v24 = 0;
            }
            else
            {
              v81 = 2147483646LL;
              v82 = &localAppDataRelativePath;
              v83 = v16;
              v84 = (WCHAR *)v24;
              do
              {
                if ( !v81 )
                  break;
                if ( !*v82 )
                  break;
                *v84++ = *v82++;
                --v81;
                --v83;
              }
              while ( v83 );
              v85 = v84 - 1;
              v22 = -2147024774;
              if ( v83 )
              {
                v85 = v84;
                v22 = 0;
              }
              *v85 = 0;
            }
          }
        }
        break;
      case 2uLL:
        if ( *v25 != 46 || v25[1] != 46 )
          goto LABEL_55;
        v63 = pszPath;
        if ( v24 <= pszPath || PathCchIsRoot(pszPath) )
        {
          if ( !v31 )
            goto LABEL_137;
          v25 = v31 + 1;
        }
        else
        {
          if ( v63 >= --v24 )
            goto LABEL_187;
          while ( *--v24 != 92 )
          {
            if ( v63 >= v24 )
              goto LABEL_187;
          }
          v101 = v24;
          if ( v24 )
          {
            v64 = (WCHAR *)v24;
            v16 = v102 - (v24 - v63);
          }
          else
          {
LABEL_187:
            v16 = v102;
            v24 = v63;
            v101 = v63;
            v64 = (WCHAR *)v63;
          }
          v103 = v16;
          if ( (unsigned __int64)(v16 - 1) <= 0x7FFFFFFE )
          {
            v65 = v16;
            v66 = (char *)((char *)&localAppDataRelativePath - (char *)v64);
            v22 = 0;
            while ( v65 + 2147483646 - v16 )
            {
              v67 = *(_WORD *)&v66[(_QWORD)v64];
              if ( !v67 )
              {
                if ( v65 )
                  break;
LABEL_188:
                --v64;
                v22 = -2147024774;
                break;
              }
              *v64++ = v67;
              if ( !--v65 )
                goto LABEL_188;
            }
LABEL_136:
            *v64 = 0;
            goto LABEL_137;
          }
          v22 = -2147024809;
          if ( v16 )
            goto LABEL_136;
LABEL_137:
          v25 += 2;
        }
        break;
      case 0uLL:
        if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
        {
          v22 = -2147024809;
          if ( v16 )
            *v24 = 0;
        }
        else
        {
          v22 = 0;
          if ( v16 )
          {
            v32 = 0LL;
            v33 = v16;
            v34 = (WCHAR *)v24;
            while ( v33 + 1 - v16 )
            {
              v35 = *(WCHAR *)((char *)v34 + (char *)L"\\" - (char *)v24);
              if ( !v35 )
                break;
              *v34 = v35;
              ++v32;
              ++v34;
              if ( !--v33 )
              {
                --v32;
                *(v34 - 1) = 0;
                v22 = -2147024774;
                goto LABEL_68;
              }
            }
            *v34 = 0;
LABEL_68:
            v16 -= v32;
            v24 += v32;
LABEL_69:
            v101 = v24;
            v103 = v16;
          }
          else
          {
            if ( !asc_18029B474[0] )
              goto LABEL_69;
            if ( v24 )
            {
              v22 = -2147024774;
              goto LABEL_69;
            }
            v22 = -2147024809;
          }
        }
        ++v25;
        if ( v99 && v25 > String )
        {
          while ( v108(*v25) )
            ++v25;
        }
        goto LABEL_65;
      default:
LABEL_55:
        if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
        {
          v22 = -2147024809;
          if ( v16 )
            *v24 = 0;
        }
        else
        {
          v22 = 0;
          if ( v16 )
          {
            v36 = 0LL;
            v37 = v16;
            v38 = (WCHAR *)v24;
            while ( v37 + v29 - v16 )
            {
              v39 = *(WCHAR *)((char *)v38 + (char *)v25 - (char *)v24);
              if ( !v39 )
                break;
              *v38 = v39;
              ++v36;
              ++v38;
              if ( !--v37 )
              {
                --v36;
                *(v38 - 1) = 0;
                v22 = -2147024774;
                goto LABEL_63;
              }
            }
            *v38 = 0;
LABEL_63:
            v16 -= v36;
            v24 += v36;
          }
          else if ( *v25 )
          {
            if ( !v24 )
            {
              v22 = -2147024809;
              goto LABEL_65;
            }
            v22 = -2147024774;
          }
          v101 = v24;
          v103 = v16;
        }
LABEL_65:
        if ( v22 == -2147024774 && v29 == 1 && v108(*v25) )
        {
          v86 = v25[1];
          if ( !v86 || v86 == 46 && !v25[2] )
          {
            v22 = 0;
            goto LABEL_172;
          }
          if ( v16 == 1 && v86 == 46 && v25[2] == 46 )
          {
            *v24 = 0;
            v16 = 0LL;
            ++v24;
            v103 = 0LL;
            v101 = v24;
            v22 = 0;
          }
        }
        v25 += v29;
        break;
    }
  }
  v40 = v100;
  v41 = (WCHAR *)pszPath;
  if ( (v100 & 0x20) != 0 && v24 > pszPath )
  {
    if ( !v108(*(v24 - 1)) )
    {
      v87 = sub_180134228((_DWORD)v24, v16, (unsigned int)L"\\", 1, (__int64)&v101, (__int64)&v103);
      v24 = v101;
      v22 = v87;
    }
    v40 = v100;
  }
  if ( v22 < 0 )
  {
    v88 = v102;
    if ( v102 )
    {
      if ( v102 <= 0x7FFFFFFF )
      {
        v89 = 2147483646 - v102;
        v90 = (char *)((char *)&localAppDataRelativePath - (char *)v41);
        v91 = v102;
        do
        {
          if ( !(v91 + v89) )
            break;
          v92 = *(_WORD *)&v90[(_QWORD)v41];
          if ( !v92 )
            break;
          *v41++ = v92;
          --v91;
        }
        while ( v91 );
        v93 = v41 - 1;
        if ( v91 )
          v93 = v41;
        *v93 = 0;
        v40 = v100;
      }
      else
      {
        *v41 = 0;
      }
    }
    if ( v22 != -2147024774 )
      return v22;
    if ( (v40 & 1) != 0 )
    {
      if ( v88 == 0x8000 )
        return -2147024690;
    }
    else if ( v88 == 260 )
    {
      return -2147024690;
    }
    return v22;
  }
  if ( (v40 & 0x18) != 0 )
    goto LABEL_100;
  if ( v24 > v41 )
  {
    v42 = (WCHAR *)(v24 - 1);
    if ( *(v24 - 1) == 46 )
    {
      v94 = (WCHAR *)(v24 - 1);
      v95 = v24 - 1;
      while ( v94 != v41 )
      {
        v12 = *(v95 - 1) == 42;
        v94 = (WCHAR *)--v95;
        if ( !v12 )
        {
          *v42 = 0;
          v42 = v94;
          if ( *v94 == 46 )
            continue;
        }
        goto LABEL_78;
      }
      *v42 = 0;
    }
  }
LABEL_78:
  v43 = -1LL;
  do
    v12 = v41[++v43] == 0;
  while ( !v12 );
  v44 = (unsigned __int64)&v41[v43];
  if ( v44 < (unsigned __int64)(v41 + 7) )
  {
LABEL_100:
    v47 = v106;
  }
  else
  {
    v45 = (unsigned __int16 *)(v44 - 14);
    v46 = 7;
    v47 = v106;
    v48 = L"::$DATA";
    v49 = v45;
    while ( 1 )
    {
      v50 = v47;
      v51 = *v49++;
      ++v48;
      v52 = v51 + 32;
      v53 = *(v48 - 1);
      if ( (unsigned int)(v51 - 65) > 0x19 )
        v52 = v51;
      v47 = v50;
      if ( v53 >= 0x41 && v53 <= 0x5A )
        v53 += 32;
      if ( !--v46 || !v52 )
        break;
      if ( v52 != v53 )
        goto LABEL_88;
    }
    if ( v52 == v53 )
      *v45 = 0;
  }
LABEL_88:
  if ( v105 && v47 == 5 )
  {
    do
      ++v29;
    while ( v41[v105 + v29] );
    if ( v29 < 0x104 )
    {
      v96 = v102;
      if ( (_DWORD)v109 )
      {
        v97 = (__int64)(v41 + 8);
        v96 = v102 - 2;
        v98 = v41 + 2;
      }
      else
      {
        v97 = (__int64)(v41 + 4);
        v98 = v41;
      }
      sub_180022D30(v98, v96, v97);
    }
  }
  v54 = v102;
  if ( v102 > 1 && !*v41 )
    *(_DWORD *)v41 = 92;
  if ( v54 > 3 && v41[1] == 58 && !v41[2] )
    *((_DWORD *)v41 + 1) = 92;
  return 0;
}
