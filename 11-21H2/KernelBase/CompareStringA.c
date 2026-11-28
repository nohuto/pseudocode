/*
 * XREFs of CompareStringA @ 0x18004B810
 * Callers:
 *     lstrcmpiA @ 0x18004A2D0 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x1800917B0 (StrCmpNIA.c)
 *     lstrcmpA @ 0x180091F80 (lstrcmpA.c)
 *     VerpQueryValue16 @ 0x1800F541C (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800FC820 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180113450 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v11; // rbx
  int v12; // r12d
  void *lpWideCharStr; // rax
  int cchWideChar; // r15d
  int v15; // r9d
  UINT v16; // ebx
  int v17; // eax
  WCHAR *v18; // rsi
  __int64 v19; // rdi
  WCHAR *Heap; // r15
  int v21; // eax
  int v22; // ecx
  int v23; // r14d
  unsigned int v24; // r12d
  __int64 NamedLocaleHashNode; // rax
  const wchar_t *v26; // rdi
  __int128 *v27; // rsi
  __int64 *v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // rax
  int v31; // edx
  const wchar_t *v32; // rax
  int i; // ecx
  int v34; // r8d
  wchar_t v35; // dx
  int v36; // edx
  __int64 v37; // r11
  int v38; // r10d
  __int16 *v39; // r8
  __int16 *v40; // r9
  __int16 v41; // dx
  __int16 v42; // cx
  __int64 v43; // rdx
  int v45; // r15d
  __int64 v46; // rax
  unsigned int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 SortHashNode; // rax
  int v51; // ebx
  DWORD v52; // ebx
  int v53; // eax
  int v54; // r10d
  const wchar_t *v55; // r9
  __int16 *v56; // r8
  __int16 v57; // cx
  __int16 v58; // dx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  DWORD v64; // ecx
  int CodePage; // [rsp+50h] [rbp-B0h]
  LCID v66; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  int v68; // [rsp+68h] [rbp-98h] BYREF
  BOOL v69; // [rsp+6Ch] [rbp-94h]
  unsigned int v70; // [rsp+70h] [rbp-90h]
  _QWORD v71[4]; // [rsp+78h] [rbp-88h] BYREF
  DWORD v72; // [rsp+98h] [rbp-68h]
  __int64 v73; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING LocaleName; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-38h]
  __int128 v77; // [rsp+D8h] [rbp-28h]
  WCHAR WideCharStr[128]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v79[128]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v80; // [rsp+2F0h] [rbp+1F0h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v72 = dwCmpFlags;
  v69 = cchCount1 < 0 && cchCount2 < 0;
  v68 = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_81;
  if ( Locale != 1033 && Locale != 127 )
  {
    if ( Locale != 2048 )
    {
      v66 = Locale;
      v46 = NlsValidateLocale(&v66, 0LL);
      if ( v46 )
      {
        if ( (unsigned int)GetLocaleInfoHelper(v46, 2684358660LL, &v68, 2LL) )
        {
          CodePage = v68;
          if ( v68 )
            goto LABEL_7;
          goto LABEL_81;
        }
        v51 = 87;
      }
      else
      {
        v51 = 87;
        SetLastError_0(0x57u);
      }
      SetLastError_0(0x57u);
      goto LABEL_192;
    }
LABEL_81:
    v45 = gAnsiCodePage;
LABEL_82:
    CodePage = v45;
    goto LABEL_83;
  }
  CodePage = dword_18033A554;
  if ( dword_18033A554 )
    goto LABEL_7;
  v45 = 1252;
  CodePage = 1252;
  if ( !IsValidCodePage(0x4E4u) )
  {
    v45 = 65001;
    dword_18033A554 = 65001;
    goto LABEL_82;
  }
  dword_18033A554 = 1252;
LABEL_83:
  if ( !v45 )
  {
LABEL_191:
    v51 = 87;
    goto LABEL_192;
  }
LABEL_7:
  if ( !lpString1 || !lpString2 )
    goto LABEL_191;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    v64 = 1004;
    goto LABEL_193;
  }
  v73 = -1LL;
  if ( (v7 & 0x80000000) != 0LL )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( lpString1[v11] );
    v7 = v11 + 1;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_191;
  }
  v12 = 127;
  if ( (int)v7 > 127 )
  {
    cchWideChar = v7;
    lpWideCharStr = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    P = lpWideCharStr;
    if ( lpWideCharStr )
      goto LABEL_16;
    v51 = 14;
LABEL_192:
    v64 = v51;
LABEL_193:
    SetLastError_0(v64);
    return 0;
  }
  lpWideCharStr = WideCharStr;
  cchWideChar = 127;
  P = WideCharStr;
  if ( !(_DWORD)v7 )
  {
    v16 = CodePage;
    v18 = WideCharStr;
    P = WideCharStr;
    WideCharStr[0] = 0;
    v70 = 0;
    goto LABEL_19;
  }
LABEL_16:
  v15 = v7;
  v16 = CodePage;
  v17 = MultiByteToWideChar(CodePage, 0, lpString1, v15, (LPWSTR)lpWideCharStr, cchWideChar);
  v70 = v17;
  if ( !v17 || v17 > cchWideChar )
  {
    if ( P != WideCharStr && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_191;
  }
  v18 = (WCHAR *)P;
  *((_WORD *)P + v17) = 0;
LABEL_19:
  if ( cchCount2 < 0 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( lpString2[v19] );
    v6 = v19 + 1;
    if ( v6 > 0x7FFFFFFF )
    {
LABEL_184:
      v52 = 87;
      goto LABEL_185;
    }
  }
  if ( (int)v6 > 127 )
  {
    v12 = v6;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !Heap )
    {
      v52 = 14;
LABEL_185:
      SetLastError_0(v52);
      if ( v18 != WideCharStr && v18 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return 0;
    }
    goto LABEL_25;
  }
  Heap = v79;
  if ( (_DWORD)v6 )
  {
LABEL_25:
    v21 = MultiByteToWideChar(v16, 0, lpString2, v6, Heap, v12);
    v22 = v21;
    if ( v21 && v21 <= v12 )
    {
      v23 = 0;
      Heap[v21] = 0;
      goto LABEL_28;
    }
    if ( Heap != v79 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_184;
  }
  v23 = 0;
  v79[0] = 0;
  v22 = 0;
LABEL_28:
  if ( v69 )
  {
    v24 = -1;
  }
  else
  {
    v24 = v70;
    LODWORD(v73) = v22;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_32;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_80:
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        goto LABEL_35;
      case 0x1000u:
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_36;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_32;
    }
    LocaleName.Buffer = (PWCH)&v80;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_36;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = gpSysLocHashN;
        if ( gpSysLocHashN )
          goto LABEL_36;
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = gpSysLocHashN;
        goto LABEL_35;
      case 0u:
      case 0x400u:
        goto LABEL_80;
      case 0x7Fu:
        NamedLocaleHashNode = gpInvLocHashN;
        goto LABEL_35;
    }
  }
LABEL_32:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_35:
    if ( NamedLocaleHashNode )
      goto LABEL_36;
  }
  NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_126;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_126;
  }
LABEL_36:
  v26 = *(const wchar_t **)(NamedLocaleHashNode + 32);
  if ( !v26 )
  {
LABEL_126:
    SetLastError_0(0x57u);
    goto LABEL_73;
  }
  if ( !g_definedDefaultSortVersion )
  {
    v71[0] = 32LL;
    memset(&v71[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v71) && QueryRegSortVersionDll((__int64)v71, 0LL, 0) )
      {
        v53 = HIDWORD(v71[0]);
      }
      else
      {
        v53 = 256;
        HIDWORD(v71[0]) = 256;
      }
      DWORD1(g_defaultSortVersion) = v53 | 0xFF;
      DWORD2(g_defaultSortVersion) = v53 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  v27 = &g_defaultSortVersion;
  v75 = 0LL;
  v76 = 0LL;
  if ( (DWORD1(g_defaultSortVersion) & 0xFFFFFF) == 0 )
  {
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
    {
      *(_QWORD *)&v75 = g_defaultSortVersion;
      DWORD2(v75) = DWORD2(g_defaultSortVersion);
    }
    else
    {
      v75 = g_defaultSortVersion;
      v76 = xmmword_180337F98;
    }
    v27 = &v75;
    ResolveSortParadigm(&v75);
  }
  if ( *(_DWORD *)v27 < 0x20u )
    v28 = &NLS_GUID_NULL;
  else
    v28 = (__int64 *)(v27 + 1);
  v29 = *(_OWORD *)v28;
  v30 = *v28 - NLS_GUID_NULL;
  v77 = v29;
  if ( !v30 )
    v30 = *((_QWORD *)&v77 + 1);
  if ( !v30 )
  {
    if ( *v26 )
    {
      if ( *v26 != 33 )
        goto LABEL_46;
      v54 = 85;
      v55 = L"!x-sys-default-locale";
      v56 = (__int16 *)v26;
      while ( 1 )
      {
        v57 = *v56;
        if ( !*v56 )
          break;
        v58 = *v55;
        if ( !*v55 )
          goto LABEL_47;
        if ( (unsigned __int16)(v57 - 65) <= 0x19u )
          v57 |= 0x20u;
        if ( (unsigned __int16)(v58 - 65) <= 0x19u )
          v58 |= 0x20u;
        if ( v57 == 95 )
          v57 = 45;
        if ( v58 == 95 )
          v58 = 45;
        if ( v57 != v58 )
          goto LABEL_47;
        --v54;
        ++v56;
        ++v55;
        if ( v54 <= 0 )
        {
          if ( *v56 )
            goto LABEL_47;
          break;
        }
      }
      if ( !*v55 )
      {
        if ( !(unsigned int)IsDefaultVersion(v27) )
        {
          v62 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v62 = gpSysLocHashN;
          }
          v26 = *(const wchar_t **)(v62 + 32);
LABEL_46:
          if ( v26 )
            goto LABEL_47;
LABEL_169:
          v37 = g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v27 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v27 + 1))) & 0x7F];
          if ( v37 )
          {
            do
            {
              if ( (*((_DWORD *)v27 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v37 + 216) & 0xFFFFFF00) )
              {
                v63 = *((_QWORD *)v27 + 2) - *(_QWORD *)(v37 + 200);
                if ( !v63 )
                  v63 = *((_QWORD *)v27 + 3) - *(_QWORD *)(v37 + 208);
                if ( !v63 )
                  break;
              }
              v37 = *(_QWORD *)(v37 + 192);
            }
            while ( v37 );
            goto LABEL_71;
          }
LABEL_102:
          SortHashNode = MakeSortHashNode(v26);
          goto LABEL_95;
        }
        v37 = g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          goto LABEL_72;
        v59 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v59 = gpSysLocHashN;
        }
        DefaultSortVersion();
        g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v59 + 32));
        v37 = g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
        {
LABEL_96:
          if ( v37 )
            goto LABEL_72;
          goto LABEL_176;
        }
        SortHashNode = GetInvariantSort(v61, v60);
        g_pSystemDefaultSort = SortHashNode;
LABEL_95:
        v37 = SortHashNode;
        goto LABEL_96;
      }
    }
    else
    {
      v47 = *((_DWORD *)v27 + 1);
      v49 = v47 ^ *(_DWORD *)(DefaultSortVersion() + 4);
      if ( (v49 & 0xFFFFFF00) == 0 )
      {
        SortHashNode = GetInvariantSort(v49, v48);
        goto LABEL_95;
      }
    }
LABEL_47:
    v31 = 12;
    v32 = v26;
    for ( i = 10; *v32; v31 = v34 ^ v36 )
    {
      if ( !i )
        break;
      v34 = 2 * v31;
      v35 = *v32;
      if ( *v32 == 45 || v35 == 95 )
        v36 = i;
      else
        v36 = v35 & 0xDF;
      ++v32;
      --i;
    }
    v37 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v27 + 1)) ^ (unsigned __int8)v31)
                     + ((unsigned __int16)((*((_DWORD *)v27 + 1) >> 8) ^ v31) >> 8)) & 0x7F];
    if ( v37 )
    {
      while ( (*((_DWORD *)v27 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v37 + 216) & 0xFFFFFF00) )
      {
LABEL_164:
        v37 = *(_QWORD *)(v37 + 8);
        if ( !v37 )
          goto LABEL_71;
      }
      v38 = 85;
      v39 = (__int16 *)(v37 + 16);
      v40 = (__int16 *)v26;
      while ( 1 )
      {
        v41 = *v40;
        if ( !*v40 )
          break;
        v42 = *v39;
        if ( !*v39 )
          goto LABEL_164;
        if ( (unsigned __int16)(v41 - 65) <= 0x19u )
          v41 |= 0x20u;
        if ( (unsigned __int16)(v42 - 65) <= 0x19u )
          v42 |= 0x20u;
        if ( v41 == 95 )
          v41 = 45;
        if ( v42 == 95 )
          v42 = 45;
        if ( v41 != v42 )
          goto LABEL_164;
        --v38;
        ++v40;
        ++v39;
        if ( v38 <= 0 )
        {
          if ( *v40 )
            goto LABEL_164;
          break;
        }
      }
      if ( *v39 )
        goto LABEL_164;
LABEL_71:
      if ( v37 )
      {
LABEL_72:
        v43 = v72;
        LODWORD(v43) = v72 ^ 0x8000000;
        v18 = (WCHAR *)P;
        v23 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, _QWORD, WCHAR *, _DWORD, _QWORD, _QWORD))(v37 + 240))(
                v37,
                v43,
                P,
                v24,
                Heap,
                v73,
                0LL,
                0LL);
        goto LABEL_73;
      }
      goto LABEL_102;
    }
    goto LABEL_102;
  }
  v26 = 0LL;
  if ( (unsigned int)(*((_DWORD *)v27 + 1) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v27) )
    goto LABEL_169;
  SetLastError_0(0x57u);
LABEL_176:
  SetLastError_0(0x57u);
  v18 = (WCHAR *)P;
LABEL_73:
  if ( v18 != WideCharStr && v18 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  if ( Heap != v79 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v23;
}
