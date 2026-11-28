/*
 * XREFs of TryMakeUniqueName @ 0x1802D4C4C
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x1802D4B10 (PathYetAnotherMakeUniqueName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006C71C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2FE8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A4384 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801A4994 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     PathFileExistsForUniqueName @ 0x1802D3A90 (PathFileExistsForUniqueName.c)
 *     PathMakeUniqueNameEx @ 0x1802D42F0 (PathMakeUniqueNameEx.c)
 */

__int64 __fastcall TryMakeUniqueName(char *a1, const WCHAR *a2, WCHAR *a3, int a4, unsigned int *a5, WCHAR *a6)
{
  PWSTR v6; // r13
  HINSTANCE v9; // rcx
  int StringW; // eax
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r15
  char *v16; // rdi
  const WCHAR *i; // rcx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rsi
  const WCHAR *v20; // rax
  char *v21; // rsi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  LPWSTR v25; // rax
  WCHAR v26; // r13
  __int64 v27; // rdx
  WCHAR *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  PWSTR pszDest; // [rsp+58h] [rbp-61h] BYREF
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  PWSTR pszPath; // [rsp+68h] [rbp-51h] BYREF
  size_t pcchRemaining; // [rsp+70h] [rbp-49h] BYREF
  size_t cchDest; // [rsp+78h] [rbp-41h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a6;
  v9 = g_hinst;
  pszDest = a6;
  *(_QWORD *)a6 = 0LL;
  StringW = LoadStringW(v9, 0x10E1u, Buffer, 32);
  v12 = -1LL;
  if ( StringW )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( Buffer[v13] );
  }
  else
  {
    v13 = 3LL;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  do
    ++v12;
  while ( *(_WORD *)&a1[2 * v12] );
  v15 = v12 + 7 + v14 + v13;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    0LL,
    v15 - 1,
    v11);
  v16 = (char *)pszPath;
  if ( pszPath )
  {
    for ( i = a3; ; i = CharNextW(v19) )
    {
      v18 = StrChrW(i, 0x28u);
      v19 = v18;
      if ( !v18 )
      {
        v20 = StrChrW(a3, 0x2Fu);
        if ( v20 )
        {
          v21 = (char *)CharNextW(v20);
          v22 = StringCchCopyW(v16, v15, a1);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 1198LL;
LABEL_37:
            v31 = (unsigned int)v22;
            goto LABEL_44;
          }
          v22 = PathCchAddBackslashEx((PWSTR)v16, v15, &pszDest, &cchDest);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 1202LL;
            goto LABEL_37;
          }
          v22 = StringCchCopyExW(pszDest, cchDest, a3, &pszDest, &cchDest, 0);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 1203LL;
            goto LABEL_37;
          }
          v22 = StringCchCopyW((char *)pszDest, cchDest, v21);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 1204LL;
            goto LABEL_37;
          }
        }
        else
        {
          v22 = PathCchCombineEx((PWSTR)v16, v15, (PCWSTR)a1, a3, 1u);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 1208LL;
            goto LABEL_37;
          }
        }
        goto LABEL_39;
      }
      if ( *CharNextW(v18) == 41 )
        break;
    }
    v25 = CharPrevW(a3, v19);
    v26 = *v25;
    if ( *v25 == 32 )
      v19 = v25;
    v22 = StringCchCopyW(v16, v15, a1);
    v23 = v22;
    if ( v22 < 0 )
    {
      v24 = 1179LL;
      goto LABEL_37;
    }
    v22 = PathCchAddBackslashEx((PWSTR)v16, v15, &ppszEnd, &pcchRemaining);
    v23 = v22;
    if ( v22 < 0 )
    {
      v24 = 1183LL;
      goto LABEL_37;
    }
    v22 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a3);
    v23 = v22;
    if ( v22 < 0 )
    {
      v24 = 1185LL;
      goto LABEL_37;
    }
    v27 = v19 - a3;
    v28 = &ppszEnd[v27];
    v29 = pcchRemaining - v27;
    ppszEnd = v28;
    pcchRemaining -= v27;
    v30 = 3LL;
    if ( v26 != 32 )
      v30 = 2LL;
    v22 = StringCchCopyW((char *)v28, v29, (char *)&v19[v30]);
    v23 = v22;
    if ( v22 < 0 )
    {
      v24 = 1189LL;
      goto LABEL_37;
    }
    v6 = pszDest;
LABEL_39:
    if ( (unsigned int)PathFileExistsForUniqueName((const WCHAR *)v16) )
    {
      if ( !(unsigned int)PathMakeUniqueNameEx((unsigned __int16 *)v16, v15, a2, a3, (unsigned __int16 *)a1, a4, a5) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszPath,
          0LL);
        v16 = (char *)pszPath;
      }
    }
    pszPath = 0LL;
    *(_QWORD *)v6 = v16;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
    return 0LL;
  }
  else
  {
    v23 = -2147024882;
    v24 = 1156LL;
    v31 = 2147942414LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\path.cpp",
      (const char *)v31);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
    return v23;
  }
}
