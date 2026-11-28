/*
 * XREFs of ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180158324
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180003454 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     PathCchRemoveFileSpec @ 0x18004AAF0 (PathCchRemoveFileSpec.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetParentDirPath(char *a1, void **a2, __int64 a3, const char *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PWSTR pszPath; // [rsp+40h] [rbp+18h] BYREF
  size_t cchPath; // [rsp+48h] [rbp+20h] BYREF

  cchPath = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a1,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  if ( !pszPath )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v7 = StringCchLengthW((const unsigned __int16 *)a1, 0x7FFFFFFFLL, &cchPath);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 87LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)(unsigned int)v7);
    LocalFree(pszPath);
    return v8;
  }
  v7 = PathCchRemoveFileSpec(pszPath, cchPath);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 88LL;
    goto LABEL_7;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
    a2,
    (void **)&pszPath);
  if ( pszPath )
    LocalFree(pszPath);
  return 0LL;
}
