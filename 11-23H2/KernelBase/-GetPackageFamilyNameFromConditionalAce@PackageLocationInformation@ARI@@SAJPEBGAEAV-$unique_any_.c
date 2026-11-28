/*
 * XREFs of ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180002B34
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x180002D58 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180003454 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetPackageFamilyNameFromConditionalAce(
        unsigned __int16 *a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  rsize_t v8; // rdi
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  int v11; // edi
  const unsigned __int16 *SubString; // rax
  const unsigned __int16 *v13; // r14
  int v14; // edi
  unsigned int v15; // r15d
  const unsigned __int16 *v16; // rsi
  const unsigned __int16 *v17; // r14
  unsigned int v18; // esi
  unsigned int v19; // r15d
  const unsigned __int16 *v20; // rdi
  __int64 v22; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HLOCAL hMem; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp+58h] BYREF

  hMem = 0LL;
  v4 = StringCchLengthW(a1, 0x7FFFFFFFuLL, (unsigned __int64 *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
    return v5;
  }
  v6 = 0x7FFFFFFFLL;
  v7 = L"(WIN://SYSAPPID Contains \"";
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 2 * (v7 - L"(WIN://SYSAPPID Contains \"");
  v9 = (unsigned __int16 *)LocalAlloc(0, v8 + 2);
  v10 = v9;
  if ( v9 )
  {
    memcpy_s(v9, v8 + 2, L"(WIN://SYSAPPID Contains \"", v8);
    v10[v8 / 2] = 0;
  }
  v26 = 0LL;
  v11 = StringCchLengthW(v10, 0x7FFFFFFFuLL, &v26);
  if ( v11 < 0 )
  {
    v22 = 57LL;
  }
  else
  {
    SubString = Common::String::CaseInsensitiveGetSubString(a1, (unsigned int)hMem, v10, v26);
    v13 = SubString;
    if ( !SubString )
    {
LABEL_27:
      if ( v10 )
        LocalFree(v10);
      return 0LL;
    }
    v11 = StringCchLengthW(SubString, 0x7FFFFFFFuLL, (unsigned __int64 *)&hMem);
    if ( v11 < 0 )
    {
      v22 = 62LL;
    }
    else
    {
      if ( !(_DWORD)hMem )
        goto LABEL_27;
      v14 = 0;
      v15 = (_DWORD)hMem - 1;
      while ( 1 )
      {
        v16 = &v13[v14];
        if ( *v16 == 34 || CompareStringOrdinal(&v13[v14], 1, L"\"", 1, 1) == 2 )
          break;
        if ( ++v14 > v15 )
          goto LABEL_27;
      }
      if ( !v16 )
        goto LABEL_27;
      v17 = v16 + 1;
      v11 = StringCchLengthW(v16 + 1, 0x7FFFFFFFuLL, (unsigned __int64 *)&hMem);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)hMem >= 2 )
        {
          v18 = 0;
          v19 = (_DWORD)hMem - 2;
          while ( 1 )
          {
            v20 = &v17[v18];
            if ( *(_DWORD *)v20 == 2687010 || CompareStringOrdinal(&v17[v18], 2, L"\")", 2, 1) == 2 )
              break;
            if ( ++v18 > v19 )
              goto LABEL_27;
          }
          if ( v20 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &hMem,
              v17,
              (2LL * v18) >> 1);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
              a2,
              &hMem);
            if ( hMem )
              LocalFree(hMem);
          }
        }
        goto LABEL_27;
      }
      v22 = 69LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)(unsigned int)v11,
    bIgnoreCase);
  if ( v10 )
    LocalFree(v10);
  return (unsigned int)v11;
}
