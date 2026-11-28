/*
 * XREFs of CompareStringA @ 0x1800347E0
 * Callers:
 *     lstrcmpiA @ 0x180058E80 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180058F50 (StrCmpNIA.c)
 *     StrIsIntlEqualA @ 0x180058FE0 (StrIsIntlEqualA.c)
 *     lstrcmpA @ 0x1800590C0 (lstrcmpA.c)
 *     VerpQueryValue16 @ 0x180122B70 (VerpQueryValue16.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  WCHAR *lpWideCharStr; // rcx
  int cchWideChar; // r15d
  int v15; // r9d
  UINT v16; // ebx
  int v17; // eax
  int v18; // esi
  __int64 v19; // rdi
  WCHAR *Heap; // r15
  int v21; // eax
  __int64 v22; // rcx
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 *v24; // r14
  __int128 *v25; // r13
  WCHAR *v26; // r12
  __int64 *v27; // rax
  __int128 v28; // xmm0
  __int64 v29; // rax
  int v30; // edx
  unsigned __int16 *v31; // rax
  int i; // ecx
  int v33; // r8d
  unsigned __int16 v34; // dx
  int v35; // edx
  char *v36; // r11
  int v37; // r10d
  __int16 *v38; // r8
  __int16 *v39; // r9
  __int16 v40; // dx
  __int16 v41; // cx
  __int64 v42; // rdx
  __int64 v44; // rax
  int v45; // r15d
  int v46; // ebx
  __int64 SortHashNode; // rax
  DWORD v48; // ecx
  DWORD v49; // ebx
  int v50; // eax
  int v51; // r10d
  const wchar_t *v52; // r9
  __int16 *v53; // r8
  __int16 v54; // cx
  __int16 v55; // dx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rax
  int CodePage; // [rsp+50h] [rbp-B0h]
  WCHAR *P; // [rsp+58h] [rbp-A8h]
  unsigned int v63; // [rsp+60h] [rbp-A0h]
  LCID v64; // [rsp+68h] [rbp-98h] BYREF
  int v65; // [rsp+70h] [rbp-90h] BYREF
  PVOID Context; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v67[4]; // [rsp+80h] [rbp-80h] BYREF
  DWORD v68; // [rsp+A0h] [rbp-60h]
  __int64 v69; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v71; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v72; // [rsp+D0h] [rbp-30h]
  __int128 v73; // [rsp+E0h] [rbp-20h]
  WCHAR WideCharStr[128]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v75[128]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v76; // [rsp+2F0h] [rbp+1F0h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v68 = dwCmpFlags;
  LODWORD(Context) = cchCount1 < 0 && cchCount2 < 0;
  v65 = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_85;
  if ( Locale != 1033 && Locale != 127 )
  {
    if ( Locale != 2048 )
    {
      v64 = Locale;
      v44 = NlsValidateLocale(&v64, 0LL);
      if ( v44 )
      {
        if ( (unsigned int)GetLocaleInfoHelper(v44, 2684358660LL, &v65, 2LL) )
        {
          CodePage = v65;
          if ( v65 )
            goto LABEL_7;
          goto LABEL_85;
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      SetLastError_0(0x57u);
LABEL_193:
      v48 = 87;
      goto LABEL_194;
    }
LABEL_85:
    v45 = gAnsiCodePage;
LABEL_86:
    CodePage = v45;
    goto LABEL_87;
  }
  CodePage = dword_180378608;
  if ( dword_180378608 )
    goto LABEL_7;
  v45 = 1252;
  CodePage = 1252;
  if ( !IsValidCodePage(0x4E4u) )
  {
    v45 = 65001;
    dword_180378608 = 65001;
    goto LABEL_86;
  }
  dword_180378608 = 1252;
LABEL_87:
  if ( !v45 )
    goto LABEL_193;
LABEL_7:
  if ( !lpString1 || !lpString2 )
    goto LABEL_193;
  if ( (dwCmpFlags & 0xA7FCEFC8) != 0 )
  {
    v48 = 1004;
    goto LABEL_194;
  }
  v69 = -1LL;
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
    P = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    lpWideCharStr = P;
    if ( !P )
    {
      v48 = 14;
LABEL_194:
      SetLastError_0(v48);
      return 0;
    }
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    P = WideCharStr;
    if ( !(_DWORD)v7 )
    {
      v16 = CodePage;
      v18 = 0;
      WideCharStr[0] = 0;
      v63 = 0;
      goto LABEL_19;
    }
  }
  v15 = v7;
  v16 = CodePage;
  v17 = MultiByteToWideChar(CodePage, 0, lpString1, v15, lpWideCharStr, cchWideChar);
  v63 = v17;
  if ( !v17 || v17 > cchWideChar )
  {
    if ( P != WideCharStr && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_191:
    v48 = 87;
    goto LABEL_194;
  }
  v18 = 0;
  P[v17] = 0;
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
      v49 = 87;
      goto LABEL_185;
    }
  }
  if ( (int)v6 > 127 )
  {
    v12 = v6;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !Heap )
    {
      v49 = 14;
LABEL_185:
      SetLastError_0(v49);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    goto LABEL_25;
  }
  Heap = v75;
  if ( (_DWORD)v6 )
  {
LABEL_25:
    v21 = MultiByteToWideChar(v16, 0, lpString2, v6, Heap, v12);
    v22 = v21;
    if ( v21 && v21 <= v12 )
    {
      Heap[v21] = 0;
      goto LABEL_28;
    }
    if ( Heap != v75 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_184;
  }
  v75[0] = 0;
  v22 = 0LL;
LABEL_28:
  if ( (_DWORD)Context )
    v63 = -1;
  else
    LODWORD(v69) = v22;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_32;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_79:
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
    LocaleName.Buffer = (PWCH)&v76;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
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
        goto LABEL_79;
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
    if ( !(unsigned int)IsUnspecifiedLcid(Locale) )
      goto LABEL_127;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_127;
  }
LABEL_36:
  v24 = *(unsigned __int16 **)(NamedLocaleHashNode + 32);
  if ( !v24 )
  {
LABEL_127:
    SetLastError_0(0x57u);
    v26 = P;
    goto LABEL_72;
  }
  if ( !g_definedDefaultSortVersion )
  {
    v67[0] = 32LL;
    memset(&v67[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v67) && (unsigned int)QueryRegSortVersionDll(v67, 0LL, 0LL) )
      {
        v50 = HIDWORD(v67[0]);
      }
      else
      {
        v50 = 256;
        HIDWORD(v67[0]) = 256;
      }
      DWORD1(g_defaultSortVersion) = v50 | 0xFF;
      DWORD2(g_defaultSortVersion) = v50 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  v25 = &g_defaultSortVersion;
  v71 = 0LL;
  v72 = 0LL;
  if ( (DWORD1(g_defaultSortVersion) & 0xFFFFFF) == 0 )
  {
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
    {
      *(_QWORD *)&v71 = g_defaultSortVersion;
      DWORD2(v71) = DWORD2(g_defaultSortVersion);
    }
    else
    {
      v71 = g_defaultSortVersion;
      v72 = xmmword_180376030;
    }
    v25 = &v71;
    ResolveSortParadigm(&v71);
  }
  v26 = P;
  if ( *(_DWORD *)v25 < 0x20u )
    v27 = &NLS_GUID_NULL;
  else
    v27 = (__int64 *)(v25 + 1);
  v28 = *(_OWORD *)v27;
  v29 = *v27 - NLS_GUID_NULL;
  v73 = v28;
  if ( !v29 )
    v29 = *((_QWORD *)&v73 + 1);
  if ( v29 )
  {
    v18 = 0;
    v24 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v25 + 1) - 393728) > 0xFEF9FDFF
      && !(unsigned int)IsMinwinVersion((__int64)v25, *(__int64 *)&dwCmpFlags) )
    {
      SetLastError_0(0x57u);
      goto LABEL_176;
    }
    goto LABEL_169;
  }
  if ( !*v24 )
  {
    v46 = *((_DWORD *)v25 + 1);
    if ( ((*(_DWORD *)(DefaultSortVersion(v22, *(_QWORD *)&dwCmpFlags) + 4) ^ v46) & 0xFFFFFF00) == 0 )
    {
      v36 = (char *)g_pInvariantSort;
      Context = (PVOID)g_pInvariantSort;
      if ( !g_pInvariantSort )
      {
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
        v36 = (char *)Context;
        goto LABEL_96;
      }
LABEL_71:
      v42 = v68;
      LODWORD(v42) = v68 ^ 0x8000000;
      v18 = (*((__int64 (__fastcall **)(char *, __int64, WCHAR *, _QWORD, WCHAR *, _DWORD, _QWORD, _QWORD))v36 + 30))(
              v36,
              v42,
              P,
              v63,
              Heap,
              v69,
              0LL,
              0LL);
      goto LABEL_72;
    }
    goto LABEL_46;
  }
  if ( *v24 != 33 )
    goto LABEL_46;
  v51 = 85;
  v52 = L"!x-sys-default-locale";
  v53 = (__int16 *)v24;
  while ( 1 )
  {
    v54 = *v53;
    if ( !*v53 )
      break;
    v55 = *v52;
    if ( !*v52 )
      goto LABEL_46;
    if ( (unsigned __int16)(v54 - 65) <= 0x19u )
      v54 |= 0x20u;
    if ( (unsigned __int16)(v55 - 65) <= 0x19u )
      v55 |= 0x20u;
    if ( v54 == 95 )
      v54 = 45;
    if ( v55 == 95 )
      v55 = 45;
    if ( v54 != v55 )
      goto LABEL_46;
    --v51;
    ++v53;
    ++v52;
    if ( v51 <= 0 )
    {
      if ( *v53 )
        goto LABEL_46;
      break;
    }
  }
  if ( *v52 )
  {
LABEL_46:
    v30 = 12;
    v31 = v24;
    for ( i = 10; *v31; v30 = v33 ^ v35 )
    {
      if ( !i )
        break;
      v33 = 2 * v30;
      v34 = *v31;
      if ( *v31 == 45 || v34 == 95 )
        v35 = i;
      else
        v35 = v34 & 0xDF;
      ++v31;
      --i;
    }
    v36 = (char *)g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v25 + 1)) ^ (unsigned __int8)v30)
                             + ((unsigned __int16)((*((_DWORD *)v25 + 1) >> 8) ^ v30) >> 8)) & 0x7F];
    if ( !v36 )
      goto LABEL_100;
    while ( (*((_DWORD *)v25 + 1) & 0xFFFFFF00) != (*((_DWORD *)v36 + 54) & 0xFFFFFF00) )
    {
LABEL_164:
      v36 = (char *)*((_QWORD *)v36 + 1);
      if ( !v36 )
        goto LABEL_70;
    }
    v37 = 85;
    v38 = (__int16 *)(v36 + 16);
    v39 = (__int16 *)v24;
    while ( 1 )
    {
      v40 = *v39;
      if ( !*v39 )
        break;
      v41 = *v38;
      if ( !*v38 )
        goto LABEL_164;
      if ( (unsigned __int16)(v40 - 65) <= 0x19u )
        v40 |= 0x20u;
      if ( (unsigned __int16)(v41 - 65) <= 0x19u )
        v41 |= 0x20u;
      if ( v40 == 95 )
        v40 = 45;
      if ( v41 == 95 )
        v41 = 45;
      if ( v40 != v41 )
        goto LABEL_164;
      --v37;
      ++v39;
      ++v38;
      if ( v37 <= 0 )
      {
        if ( *v39 )
          goto LABEL_164;
        break;
      }
    }
    if ( *v38 )
      goto LABEL_164;
    goto LABEL_70;
  }
  if ( !(unsigned int)IsDefaultVersion(v25) )
  {
    v59 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v59 = gpSysLocHashN;
    }
    v24 = *(unsigned __int16 **)(v59 + 32);
    if ( !v24 )
    {
LABEL_169:
      v36 = (char *)g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v25 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v25 + 1))) & 0x7F];
      if ( !v36 )
        goto LABEL_100;
      do
      {
        if ( (*((_DWORD *)v25 + 1) & 0xFFFFFF00) == (*((_DWORD *)v36 + 54) & 0xFFFFFF00) )
        {
          v60 = *((_QWORD *)v25 + 2) - *((_QWORD *)v36 + 25);
          if ( !v60 )
            v60 = *((_QWORD *)v25 + 3) - *((_QWORD *)v36 + 26);
          if ( !v60 )
            break;
        }
        v36 = (char *)*((_QWORD *)v36 + 24);
      }
      while ( v36 );
LABEL_70:
      if ( v36 )
        goto LABEL_71;
LABEL_100:
      SortHashNode = MakeSortHashNode(v24, (__int64)v25, 0LL);
LABEL_101:
      v36 = (char *)SortHashNode;
      goto LABEL_96;
    }
    goto LABEL_46;
  }
  v36 = (char *)g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_71;
  v58 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v58 = gpSysLocHashN;
  }
  DefaultSortVersion(v57, v56);
  g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v58 + 32));
  v36 = (char *)g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    SortHashNode = GetInvariantSort();
    g_pSystemDefaultSort = SortHashNode;
    goto LABEL_101;
  }
LABEL_96:
  if ( v36 )
    goto LABEL_71;
  v18 = 0;
LABEL_176:
  SetLastError_0(0x57u);
LABEL_72:
  if ( v26 != WideCharStr && v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  if ( Heap != v75 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v18;
}
