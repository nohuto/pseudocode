/*
 * XREFs of TryMakeUniqueName @ 0x180286138
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x180286000 (PathYetAnotherMakeUniqueName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1804CA4E0 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802338B0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180274178 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     PathFileExistsForUniqueName @ 0x180284C40 (PathFileExistsForUniqueName.c)
 *     PathMakeUniqueNameEx @ 0x1802855B0 (PathMakeUniqueNameEx.c)
 */

__int64 __fastcall TryMakeUniqueName(char *a1, const WCHAR *a2, WCHAR *a3, int a4, unsigned int *a5, char **a6)
{
  unsigned int v6; // edi
  HINSTANCE v9; // rcx
  int StringW; // eax
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r13
  char *v16; // rsi
  const WCHAR *i; // rcx
  const WCHAR *v18; // rax
  const WCHAR *v19; // r14
  const WCHAR *v20; // rax
  char *v21; // r14
  int v22; // eax
  int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // rdx
  LPWSTR v26; // rax
  int v27; // eax
  HRESULT v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  WCHAR *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  int v34; // eax
  HRESULT v35; // eax
  int v36; // eax
  int v37; // eax
  HRESULT v38; // eax
  WCHAR v40; // [rsp+40h] [rbp-79h]
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  size_t pcchRemaining; // [rsp+68h] [rbp-51h] BYREF
  PWSTR pszPath[2]; // [rsp+70h] [rbp-49h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = 0;
  v9 = g_hinst;
  *a6 = 0LL;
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
    pszPath,
    0LL,
    v15 - 1,
    v11);
  v16 = (char *)pszPath[0];
  if ( pszPath[0] )
  {
    for ( i = a3; ; i = CharNextW(v19) )
    {
      v18 = StrChrW(i, 0x28u);
      v19 = v18;
      if ( !v18 )
        break;
      if ( *CharNextW(v18) == 41 )
      {
        v26 = CharPrevW(a3, v19);
        v40 = *v26;
        if ( *v26 == 32 )
          v19 = v26;
        v27 = StringCchCopyW(v16, v15, a1);
        v23 = v27;
        if ( v27 < 0 )
        {
          v24 = (unsigned int)v27;
          v25 = 1179LL;
          goto LABEL_42;
        }
        v28 = PathCchAddBackslashEx((PWSTR)v16, v15, &ppszEnd, &pcchRemaining);
        v23 = v28;
        if ( v28 < 0 )
        {
          v24 = (unsigned int)v28;
          v25 = 1183LL;
          goto LABEL_42;
        }
        v29 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a3);
        v23 = v29;
        if ( v29 < 0 )
        {
          v24 = (unsigned int)v29;
          v25 = 1185LL;
          goto LABEL_42;
        }
        v30 = v19 - a3;
        v31 = &ppszEnd[v30];
        v32 = pcchRemaining - v30;
        ppszEnd = v31;
        pcchRemaining -= v30;
        v33 = 3LL;
        if ( v40 != 32 )
          v33 = 2LL;
        v34 = StringCchCopyW((char *)v31, v32, (char *)&v19[v33]);
        v23 = v34;
        if ( v34 < 0 )
        {
          v24 = (unsigned int)v34;
          v25 = 1189LL;
          goto LABEL_42;
        }
        goto LABEL_37;
      }
    }
    v20 = StrChrW(a3, 0x2Fu);
    if ( v20 )
    {
      v21 = (char *)CharNextW(v20);
      v22 = StringCchCopyW(v16, v15, a1);
      v23 = v22;
      if ( v22 < 0 )
      {
        v24 = (unsigned int)v22;
        v25 = 1198LL;
        goto LABEL_42;
      }
      v35 = PathCchAddBackslashEx((PWSTR)v16, v15, &ppszEnd, &pcchRemaining);
      v23 = v35;
      if ( v35 < 0 )
      {
        v24 = (unsigned int)v35;
        v25 = 1202LL;
        goto LABEL_42;
      }
      v36 = StringCchCopyExW(ppszEnd, pcchRemaining, a3, &ppszEnd, &pcchRemaining, 0);
      v23 = v36;
      if ( v36 < 0 )
      {
        v24 = (unsigned int)v36;
        v25 = 1203LL;
        goto LABEL_42;
      }
      v37 = StringCchCopyW((char *)ppszEnd, pcchRemaining, v21);
      v23 = v37;
      if ( v37 < 0 )
      {
        v24 = (unsigned int)v37;
        v25 = 1204LL;
        goto LABEL_42;
      }
    }
    else
    {
      v38 = PathCchCombineEx((PWSTR)v16, v15, (PCWSTR)a1, a3, 1u);
      v23 = v38;
      if ( v38 < 0 )
      {
        v24 = (unsigned int)v38;
        v25 = 1208LL;
        goto LABEL_42;
      }
    }
LABEL_37:
    if ( (unsigned int)PathFileExistsForUniqueName((const WCHAR *)v16)
      && !(unsigned int)PathMakeUniqueNameEx((unsigned __int16 *)v16, v15, a2, a3, (unsigned __int16 *)a1, a4, a5) )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)pszPath,
        0LL);
      v16 = (char *)pszPath[0];
    }
    pszPath[0] = 0LL;
    *a6 = v16;
  }
  else
  {
    v23 = -2147024882;
    v25 = 1156LL;
    v24 = 2147942414LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\path.cpp",
      (const char *)v24);
    v6 = v23;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
  return v6;
}
