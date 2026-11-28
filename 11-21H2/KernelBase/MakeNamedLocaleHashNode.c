/*
 * XREFs of MakeNamedLocaleHashNode @ 0x18003925C
 * Callers:
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     GetCalendarInfoEx @ 0x18004A670 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x1800511A0 (GetLocaleInfoEx.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180053408 (GetHashNodeIfNamedLocaleExists.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     LocaleNameToLCID @ 0x18005C5C0 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x18010B040 (CreateTransientParentChain.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180006DD4 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x180035DF0 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x180036218 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18003635C (CreateLocaleHashNode.c)
 *     GetWindowsLocaleDataByName @ 0x180036A58 (GetWindowsLocaleDataByName.c)
 *     ValidateLocaleRegistryKey @ 0x18003940C (ValidateLocaleRegistryKey.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x18005370C (LocaleNameIsSafe.c)
 *     UnmapViewOfFile2 @ 0x18006A260 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x180076F40 (IsBadLocaleName.c)
 *     CreateTransientLocales @ 0x18007D76C (CreateTransientLocales.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180080520 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x18010B754 (ValidateLocaleFile.c)
 *     CreateAndMapFileSection @ 0x18010E6A8 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x18010E94C (GetNTFileName.c)
 */

_QWORD *__fastcall MakeNamedLocaleHashNode(unsigned __int16 *pszSrc, int a2)
{
  __int16 v2; // r13
  unsigned int *v3; // r14
  unsigned __int16 *v6; // r12
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r15d
  __int64 v10; // rdi
  __int64 v11; // r8
  _QWORD *result; // rax
  __int64 v13; // rax
  unsigned int *WindowsLocaleData; // rax
  wchar_t v15; // r11
  __int64 v16; // rdx
  wchar_t *v17; // rax
  __int64 v18; // r8
  wchar_t *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r9
  wchar_t v23; // r8
  wchar_t *v24; // rax
  int v25; // edx
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rax
  wchar_t v29; // r11
  __int64 v30; // rdx
  wchar_t *v31; // rax
  wchar_t *v32; // rcx
  __int64 v33; // rbx
  char *v34; // rdx
  wchar_t v35; // ax
  wchar_t *v36; // rax
  int v37; // edx
  int v38; // r9d
  __int64 v39; // rax
  unsigned int *v40; // rbx
  unsigned int *LocaleHashNode; // rax
  unsigned int *v42; // rbx
  unsigned int *v43; // rsi
  char *v44; // rcx
  char *v45; // rdx
  unsigned int *v46; // rdx
  __int64 v47; // rcx
  __int64 LocaleNullStringFromArrayInPool; // rsi
  __int64 v49; // rax
  bool v50; // zf
  __int64 NamedLocaleHashNode; // rax
  __int16 v52; // r8
  unsigned int v53; // edx
  int v54; // edx
  __int16 v55; // ax
  __int16 v56; // ax
  int v57; // [rsp+38h] [rbp-D0h] BYREF
  int v58; // [rsp+3Ch] [rbp-CCh]
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C8h] BYREF
  int v60; // [rsp+50h] [rbp-B8h]
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t pszDest[264]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v64[544]; // [rsp+278h] [rbp+170h] BYREF

  v60 = a2;
  v2 = 4096;
  v62 = 0LL;
  v3 = 0LL;
  v57 = 4096;
  v58 = 0;
  v6 = pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe() || BasepIsSecureProcess != (_BYTE)v7 )
    return 0LL;
  NtPathName.Buffer = v7;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(v6, &v57, &v62);
  v9 = v57;
  v10 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v57 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v57);
      if ( WindowsLocaleData )
        v6 = (unsigned __int16 *)(qword_18033A5D0 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (_QWORD *)FindNamedLocaleHashNode(pszSrc)) == 0LL )
  {
    if ( (unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v64)
      && StringCchCopyW(pszDest, 0x104uLL, v6) >= 0 )
    {
      v16 = 260LL;
      v17 = pszDest;
      do
      {
        if ( *v17 == v15 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v18 = (260 - v16) & -(__int64)(v16 != 0);
      if ( v16 )
      {
        v19 = &pszDest[v18];
        v20 = 260 - v18;
        if ( v18 != 260 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)L".nlp" - (char *)v19);
          do
          {
            if ( !v21 )
              break;
            v23 = *(wchar_t *)((char *)v19 + (_QWORD)v22);
            if ( !v23 )
              break;
            *v19 = v23;
            --v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v24 = v19 - 1;
        if ( v20 )
          v24 = v19;
        *v24 = v15;
        if ( v20 )
        {
          if ( !(unsigned int)GetNTFileName(pszDest, &NtPathName) )
          {
            v28 = CreateAndMapFileSection((int)&NtPathName, v25, v26, v27, &FileSize);
            v3 = (unsigned int *)v28;
            if ( v28 )
            {
              if ( !(unsigned int)ValidateLocaleFile(v28, v6, &FileSize) )
              {
                UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
                v3 = 0LL;
              }
            }
          }
          if ( NtPathName.Buffer )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
            v9 = v57;
            NtPathName.Buffer = 0LL;
          }
        }
      }
    }
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v64)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
    {
      goto LABEL_9;
    }
    v30 = 260LL;
    v31 = pszDest;
    do
    {
      if ( *v31 == v29 )
        break;
      ++v31;
      --v30;
    }
    while ( v30 );
    v11 = (260 - v30) & -(__int64)(v30 != 0);
    if ( !v30 )
      goto LABEL_9;
    v32 = &pszDest[v11];
    v33 = 260 - v11;
    if ( 260 != v11 )
    {
      v11 = 2147483646LL;
      v34 = (char *)((char *)L".nlx" - (char *)v32);
      do
      {
        if ( !v11 )
          break;
        v35 = *(wchar_t *)((char *)v32 + (_QWORD)v34);
        if ( !v35 )
          break;
        *v32 = v35;
        --v11;
        ++v32;
        --v33;
      }
      while ( v33 );
    }
    v36 = v32 - 1;
    if ( v33 )
      v36 = v32;
    *v36 = v29;
    if ( !v33 )
    {
LABEL_9:
      if ( !v3 )
      {
        if ( v10 )
          return (_QWORD *)MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9, v11, v62);
        if ( !v60 && !(unsigned int)IsBadLocaleName(pszSrc) )
        {
          v13 = ResolveLocaleHashNode(pszSrc);
          return (_QWORD *)MakeConstructedLocaleFromHashNode(pszSrc, v13);
        }
        return 0LL;
      }
      LocaleHashNode = CreateLocaleHashNode(0);
      v42 = LocaleHashNode;
      if ( !LocaleHashNode )
        return 0LL;
      v43 = (unsigned int *)((char *)v3 + *v3);
      v44 = (char *)v3 + v43[7];
      *((_QWORD *)LocaleHashNode + 5) = v44;
      *((_QWORD *)LocaleHashNode + 7) = v44;
      v45 = (char *)v3 + v43[14];
      *((_QWORD *)LocaleHashNode + 6) = v45;
      *((_QWORD *)LocaleHashNode + 8) = v45;
      LocaleHashNode[18] = *v43;
      if ( (v44[24] & 1) != 0 )
      {
        LocaleHashNode[19] = 32;
LABEL_66:
        *((_QWORD *)v42 + 13) = v42;
        goto LABEL_67;
      }
      LocaleHashNode[19] = 16;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v45[2 * *((unsigned int *)v44 + 73) + 2]);
      *((_QWORD *)v42 + 13) = NamedLocaleHashNode;
      if ( !NamedLocaleHashNode )
      {
        if ( *v43 >= 3 )
          goto LABEL_66;
        *((_QWORD *)v42 + 13) = GetNamedLocaleHashNode(&word_1802606E0);
      }
LABEL_67:
      v46 = (unsigned int *)*((_QWORD *)v42 + 5);
      v47 = *((_QWORD *)v42 + 6);
      LocaleNullStringFromArrayInPool = v47 + 2 * (*v46 + 1LL);
      v49 = v62;
      v50 = v62 == 0;
      *((_QWORD *)v42 + 2) = LocaleNullStringFromArrayInPool;
      if ( v50 )
        v49 = LocaleNullStringFromArrayInPool;
      *((_QWORD *)v42 + 1) = v49;
      *((_QWORD *)v42 + 3) = v47 + 2LL * v46[46] + 2;
      if ( !v10 || v9 == 4096 )
      {
        if ( *((_WORD *)v46 + 4) == 4096 )
          *v42 = GetTransientLCID(LocaleNullStringFromArrayInPool);
        if ( !v10 )
          goto LABEL_80;
      }
      else
      {
        *v42 = v9;
      }
      v52 = *((_WORD *)v42 + 1);
      if ( (v52 & 0xF) != 0 )
        LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                            qword_18033A5D0,
                                            *(_DWORD *)(v10 + 216),
                                            (v52 & 0xFu) - 1);
LABEL_80:
      *((_QWORD *)v42 + 4) = LocaleNullStringFromArrayInPool;
      v53 = v42[19];
      if ( v58 )
      {
        v54 = (v10 != 0 ? 1 : 32769) | v53;
      }
      else if ( v10 )
      {
        v54 = v53 | 9;
      }
      else
      {
        v54 = v53 | 2;
      }
      v42[19] = v54;
      if ( v10 )
        v2 = *(_WORD *)(v10 + 10);
      *((_WORD *)v42 + 40) = v2;
      if ( v10 )
        v55 = (unsigned __int8)*(_WORD *)(v10 + 122);
      else
        v55 = 6;
      *((_WORD *)v42 + 41) = v55;
      if ( v10 )
        v56 = *(unsigned __int8 *)(v10 + 123);
      else
        v56 = 22;
      *((_WORD *)v42 + 42) = v56;
      return InsertLocaleHashNode(v42);
    }
    if ( !(unsigned int)GetNTFileName(pszDest, &NtPathName) )
    {
      v39 = CreateAndMapFileSection((int)&NtPathName, v37, v11, v38, &FileSize);
      v40 = (unsigned int *)v39;
      if ( v39 )
      {
        v58 = ValidateLocaleFile(v39, v6, &FileSize);
        if ( v58 == 1 )
        {
          if ( v3 )
          {
            v58 = 0;
LABEL_59:
            UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v40, 0);
            goto LABEL_61;
          }
        }
        else if ( !v58 )
        {
          goto LABEL_59;
        }
        v3 = v40;
      }
    }
LABEL_61:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v57;
      NtPathName.Buffer = 0LL;
    }
    goto LABEL_9;
  }
  return result;
}
