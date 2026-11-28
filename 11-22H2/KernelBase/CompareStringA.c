/*
 * XREFs of CompareStringA @ 0x1800347E0
 * Callers:
 *     lstrcmpiA @ 0x180058F90 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180059060 (StrCmpNIA.c)
 *     StrIsIntlEqualA @ 0x1800590F0 (StrIsIntlEqualA.c)
 *     lstrcmpA @ 0x1800591D0 (lstrcmpA.c)
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 *     sub_18014D654 @ 0x18014D654 (sub_18014D654.c)
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18006454C @ 0x18006454C (sub_18006454C.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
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
  __int16 *v24; // r14
  __int128 *v25; // r13
  WCHAR *v26; // r12
  __int64 *v27; // rax
  __int128 v28; // xmm0
  __int64 v29; // rax
  int v30; // edx
  __int16 *v31; // rax
  int i; // ecx
  int v33; // r8d
  __int16 v34; // dx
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
  __int64 v47; // rax
  ULONG v48; // ecx
  ULONG v49; // ebx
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
  __int64 v61; // rax
  int CodePage; // [rsp+50h] [rbp-B0h]
  WCHAR *P; // [rsp+58h] [rbp-A8h]
  unsigned int v64; // [rsp+60h] [rbp-A0h]
  LCID v65; // [rsp+68h] [rbp-98h] BYREF
  int v66; // [rsp+70h] [rbp-90h] BYREF
  PVOID Context; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v68[4]; // [rsp+80h] [rbp-80h] BYREF
  DWORD v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v73; // [rsp+D0h] [rbp-30h]
  __int128 v74; // [rsp+E0h] [rbp-20h]
  WCHAR WideCharStr[128]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v76[128]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v77; // [rsp+2F0h] [rbp+1F0h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v69 = dwCmpFlags;
  LODWORD(Context) = cchCount1 < 0 && cchCount2 < 0;
  v66 = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_85;
  if ( Locale != 1033 && Locale != 127 )
  {
    if ( Locale != 2048 )
    {
      v65 = Locale;
      v44 = NlsValidateLocale(&v65, 0LL);
      if ( v44 )
      {
        if ( (unsigned int)GetLocaleInfoHelper(v44, 2684358660LL, &v66, 2LL) )
        {
          CodePage = v66;
          if ( v66 )
            goto LABEL_7;
          goto LABEL_85;
        }
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      RtlSetLastWin32Error(0x57u);
LABEL_193:
      v48 = 87;
      goto LABEL_194;
    }
LABEL_85:
    v45 = dword_180381014;
LABEL_86:
    CodePage = v45;
    goto LABEL_87;
  }
  CodePage = dword_1803835C8;
  if ( dword_1803835C8 )
    goto LABEL_7;
  v45 = 1252;
  CodePage = 1252;
  if ( !IsValidCodePage(0x4E4u) )
  {
    v45 = 65001;
    dword_1803835C8 = 65001;
    goto LABEL_86;
  }
  dword_1803835C8 = 1252;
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
  v70 = -1LL;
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
      RtlSetLastWin32Error(v48);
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
      v64 = 0;
      goto LABEL_19;
    }
  }
  v15 = v7;
  v16 = CodePage;
  v17 = MultiByteToWideChar(CodePage, 0, lpString1, v15, lpWideCharStr, cchWideChar);
  v64 = v17;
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
      RtlSetLastWin32Error(v49);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    goto LABEL_25;
  }
  Heap = v76;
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
    if ( Heap != v76 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_184;
  }
  v76[0] = 0;
  v22 = 0LL;
LABEL_28:
  if ( (_DWORD)Context )
    v64 = -1;
  else
    LODWORD(v70) = v22;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_32;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_79:
        NamedLocaleHashNode = *(_QWORD *)(sub_180039910() + 16);
        goto LABEL_35;
      case 0x1000u:
        NamedLocaleHashNode = qword_1803836C0;
        if ( qword_1803836C0 )
          goto LABEL_36;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_32;
    }
    LocaleName.Buffer = (PWCH)&v77;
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
        NamedLocaleHashNode = qword_1803836D0;
        if ( qword_1803836D0 )
          goto LABEL_36;
        sub_18004B244(0LL);
        NamedLocaleHashNode = qword_1803836D0;
        goto LABEL_35;
      case 0u:
      case 0x400u:
        goto LABEL_79;
      case 0x7Fu:
        NamedLocaleHashNode = qword_1803836E0;
        goto LABEL_35;
    }
  }
LABEL_32:
  NamedLocaleHashNode = qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    NamedLocaleHashNode = qword_1803836D0;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_35:
    if ( NamedLocaleHashNode )
      goto LABEL_36;
  }
  NamedLocaleHashNode = sub_18003BB90(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)sub_18008215C(Locale) )
      goto LABEL_127;
    NamedLocaleHashNode = *(_QWORD *)(sub_180039910() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_127;
  }
LABEL_36:
  v24 = *(__int16 **)(NamedLocaleHashNode + 32);
  if ( !v24 )
  {
LABEL_127:
    RtlSetLastWin32Error(0x57u);
    v26 = P;
    goto LABEL_72;
  }
  if ( !dword_180383C00 )
  {
    v68[0] = 32LL;
    memset(&v68[1], 0, 24);
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !dword_180383C00 )
    {
      if ( (unsigned int)sub_18006454C(v68) && (unsigned int)sub_18003EC10(v68, 0LL, 0LL) )
      {
        v50 = HIDWORD(v68[0]);
      }
      else
      {
        v50 = 256;
        HIDWORD(v68[0]) = 256;
      }
      DWORD1(xmmword_180381020) = v50 | 0xFF;
      DWORD2(xmmword_180381020) = v50 | 0xFF;
      _InterlockedExchange(&dword_180383C00, 1);
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  v25 = &xmmword_180381020;
  v72 = 0LL;
  v73 = 0LL;
  if ( (DWORD1(xmmword_180381020) & 0xFFFFFF) == 0 )
  {
    if ( (unsigned int)xmmword_180381020 < 0x20 )
    {
      *(_QWORD *)&v72 = xmmword_180381020;
      DWORD2(v72) = DWORD2(xmmword_180381020);
    }
    else
    {
      v72 = xmmword_180381020;
      v73 = xmmword_180381030;
    }
    v25 = &v72;
    sub_18014ABC4(&v72);
  }
  v26 = P;
  if ( *(_DWORD *)v25 < 0x20u )
    v27 = &qword_18029B530;
  else
    v27 = (__int64 *)(v25 + 1);
  v28 = *(_OWORD *)v27;
  v29 = *v27;
  v74 = v28;
  if ( !v29 )
    v29 = *((_QWORD *)&v74 + 1);
  if ( v29 )
  {
    v18 = 0;
    v24 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v25 + 1) - 393728) > 0xFEF9FDFF
      && !(unsigned int)sub_180011774((__int64)v25, *(__int64 *)&dwCmpFlags) )
    {
      RtlSetLastWin32Error(0x57u);
      goto LABEL_176;
    }
    goto LABEL_169;
  }
  if ( !*v24 )
  {
    v46 = *((_DWORD *)v25 + 1);
    if ( ((*(_DWORD *)(sub_1800358D0(v22, *(_QWORD *)&dwCmpFlags) + 4) ^ v46) & 0xFFFFFF00) == 0 )
    {
      v36 = (char *)qword_1803836F8;
      Context = (PVOID)qword_1803836F8;
      if ( !qword_1803836F8 )
      {
        RtlRunOnceExecuteOnce(&stru_180383C08, (PRTL_RUN_ONCE_INIT_FN)sub_180011650, 0LL, &Context);
        v36 = (char *)Context;
        goto LABEL_96;
      }
LABEL_71:
      v42 = v69;
      LODWORD(v42) = v69 ^ 0x8000000;
      v18 = (*((__int64 (__fastcall **)(char *, __int64, WCHAR *, _QWORD, WCHAR *, _DWORD, _QWORD, _QWORD))v36 + 30))(
              v36,
              v42,
              P,
              v64,
              Heap,
              v70,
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
  v53 = v24;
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
    v36 = (char *)qword_1803824E0[(((unsigned __int8)BYTE1(*((_DWORD *)v25 + 1)) ^ (unsigned __int8)v30)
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
    v39 = v24;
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
  if ( !(unsigned int)sub_18007CAD8(v25) )
  {
    v60 = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      v60 = qword_1803836D0;
    }
    v24 = *(__int16 **)(v60 + 32);
    if ( !v24 )
    {
LABEL_169:
      v36 = (char *)qword_1803828E0[((unsigned __int8)*((_DWORD *)v25 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v25 + 1))) & 0x7F];
      if ( !v36 )
        goto LABEL_100;
      do
      {
        if ( (*((_DWORD *)v25 + 1) & 0xFFFFFF00) == (*((_DWORD *)v36 + 54) & 0xFFFFFF00) )
        {
          v61 = *((_QWORD *)v25 + 2) - *((_QWORD *)v36 + 25);
          if ( !v61 )
            v61 = *((_QWORD *)v25 + 3) - *((_QWORD *)v36 + 26);
          if ( !v61 )
            break;
        }
        v36 = (char *)*((_QWORD *)v36 + 24);
      }
      while ( v36 );
LABEL_70:
      if ( v36 )
        goto LABEL_71;
LABEL_100:
      v47 = sub_180011694((__int64)v24, (__int64)v25, 0LL);
LABEL_101:
      v36 = (char *)v47;
      goto LABEL_96;
    }
    goto LABEL_46;
  }
  v36 = (char *)qword_180385000;
  if ( qword_180385000 )
    goto LABEL_71;
  v58 = qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    v58 = qword_1803836D0;
  }
  v59 = sub_1800358D0(v57, v56);
  qword_180385000 = sub_1800353B0(*(_QWORD *)(v58 + 32), v59, 0LL);
  v36 = (char *)qword_180385000;
  if ( !qword_180385000 )
  {
    v47 = sub_180036360();
    qword_180385000 = v47;
    goto LABEL_101;
  }
LABEL_96:
  if ( v36 )
    goto LABEL_71;
  v18 = 0;
LABEL_176:
  RtlSetLastWin32Error(0x57u);
LABEL_72:
  if ( v26 != WideCharStr && v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  if ( Heap != v76 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v18;
}
