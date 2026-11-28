/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180076544 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800A91F4 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_953bb321fab4094753901a56daa8cffa_::operator() @ 0x1801162F8 (_lambda_953bb321fab4094753901a56daa8cffa_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800A9D0C (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800C3930 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ApplyDefaultExts @ 0x180211784 (ApplyDefaultExts.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180214AE0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  void **v6; // r12
  WCHAR *v7; // rbx
  UINT nScheme; // r15d
  const char *v9; // r9
  LPWSTR ExtensionW; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  bool v17; // zf
  unsigned __int64 v18; // rdi
  WCHAR *v19; // r14
  LPCWSTR lpFileName; // [rsp+30h] [rbp-D0h] BYREF
  struct IBindCtx *v22; // [rsp+38h] [rbp-C8h] BYREF
  PARSEDURLW ppu; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+70h] [rbp-90h] BYREF

  v22 = 0LL;
  *a2 = 0LL;
  v6 = (void **)(a1 + 248);
  v7 = (WCHAR *)&pszStart;
  if ( *(_QWORD *)(a1 + 248) )
    v7 = (WCHAR *)*v6;
  ppu.cbSize = 40;
  if ( ParseURLW(v7, &ppu) >= 0 )
    nScheme = ppu.nScheme;
  else
    nScheme = -1;
  if ( !a3 && !*(_DWORD *)(a1 + 192) && !*(_DWORD *)(a1 + 188) && !PathIsRootW(v7) && (unsigned int)PathIsAbsolute(v7) )
  {
    ExtensionW = PathFindExtensionW(v7);
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v7[v12] );
    if ( v7[v12 - 1] != 92 || (v17 = !PathIsRelativeW(v7), v13 = 1, !v17) )
      v13 = 0;
    if ( *ExtensionW || v13 )
    {
      if ( (int)GetFindDataForPath(v7, 1LL, &v24) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
        _CreateFileSysBindCtx(0LL, &v24, &v22);
      }
    }
    else
    {
      do
        ++v11;
      while ( v7[v11] );
      v18 = v11 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &lpFileName,
        0LL,
        v18,
        v9);
      v19 = (WCHAR *)lpFileName;
      if ( lpFileName )
      {
        StringCchCopyW((char *)lpFileName, v18, (char *)v7);
        if ( (unsigned int)ApplyDefaultExts(v19) )
        {
          lpFileName = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v6,
            v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
          _CreateFileSysBindCtx(0LL, &v24, &v22);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(a2);
  BindCtx_RegisterObjectParams(v22, (const struct BINDCTX_PARAM *)&off_18061A568, 3u, (struct IBindCtx **)a2);
  if ( nScheme == 2 || nScheme == 11 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::GetImpl'::`2'::impl,
      0LL);
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>(*a2, v14, v15, &lpFileName, 1, a2) >= 0 )
    (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)lpFileName + 16LL))(lpFileName);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
  return a2;
}
