/*
 * XREFs of ?SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z @ 0x180163860
 * Callers:
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180160E94 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::SetAppLocation(__int64 a1, int a2, char *a3, const char *a4)
{
  void **v5; // rbx
  HLOCAL v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 604) = a2;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hMem,
    a3,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  v5 = (void **)(a1 + 568);
  if ( v5 == &hMem )
  {
    v6 = hMem;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v5,
      hMem);
    v6 = 0LL;
  }
  if ( v6 )
    LocalFree(v6);
  if ( *v5 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x362,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
