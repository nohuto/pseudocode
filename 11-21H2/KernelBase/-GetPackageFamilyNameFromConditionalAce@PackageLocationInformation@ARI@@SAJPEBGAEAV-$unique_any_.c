/*
 * XREFs of ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18011C898 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18012A074 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetPackageFamilyNameFromConditionalAce(
        unsigned __int16 *a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  rsize_t v8; // rbx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  const unsigned __int16 *SubString; // rax
  const unsigned __int16 *v14; // r14
  int v15; // ebx
  unsigned int v16; // r15d
  const unsigned __int16 *v17; // rdi
  char *v18; // r14
  const char *v19; // r9
  unsigned int v20; // edi
  unsigned int v21; // r15d
  char *v22; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HLOCAL hMem; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp+58h] BYREF

  hMem = 0LL;
  v4 = StringCchLengthW(a1, 0x7FFFFFFFLL, (unsigned __int64 *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)(unsigned int)v4);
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
  v11 = StringCchLengthW(v10, 0x7FFFFFFFLL, &v26);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 57LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_33;
  }
  SubString = Common::String::CaseInsensitiveGetSubString(a1, (unsigned int)hMem, v10, v26);
  v14 = SubString;
  if ( SubString )
  {
    v11 = StringCchLengthW(SubString, 0x7FFFFFFFLL, (unsigned __int64 *)&hMem);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 62LL;
      goto LABEL_22;
    }
    if ( (_DWORD)hMem )
    {
      v15 = 0;
      v16 = (_DWORD)hMem - 1;
      while ( 1 )
      {
        v17 = &v14[v15];
        if ( *v17 == 34 || CompareStringOrdinal(&v14[v15], 1, L"\"", 1, 1) == 2 )
          break;
        if ( ++v15 > v16 )
          goto LABEL_32;
      }
      if ( v17 )
      {
        v18 = (char *)(v17 + 1);
        v11 = StringCchLengthW(v17 + 1, 0x7FFFFFFFLL, (unsigned __int64 *)&hMem);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 69LL;
          goto LABEL_22;
        }
        if ( (unsigned int)hMem >= 2 )
        {
          v20 = 0;
          v21 = (_DWORD)hMem - 2;
          while ( 1 )
          {
            v22 = &v18[2 * v20];
            if ( *(_DWORD *)v22 == 2687010 || CompareStringOrdinal((LPCWCH)&v18[2 * v20], 2, L"\")", 2, 1) == 2 )
              break;
            if ( ++v20 > v21 )
              goto LABEL_32;
          }
          if ( v22 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &hMem,
              v18,
              (2LL * v20) >> 1,
              v19);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
              a2,
              &hMem);
            if ( hMem )
              LocalFree(hMem);
          }
        }
      }
    }
  }
LABEL_32:
  v5 = 0;
LABEL_33:
  if ( v10 )
    LocalFree(v10);
  return v5;
}
