/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x180467A54
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800B0BE0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B0700 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA_N$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z @ 0x180464E0C (--$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@win.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18046628C (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        unsigned int a2)
{
  int OEMDefaultAssocFilePath; // eax
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  DWORD v7; // eax
  HRESULT v8; // eax
  int v9; // eax
  __int64 result; // rax
  IStream *ppstm; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  try
  {
    if ( winrt::impl::call_factory_cast<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &),winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_76e8b763b14b787f357bbb5b4d9a47cb_>() )
    {
      LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
      v12 = 0LL;
      OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&v12);
      if ( OEMDefaultAssocFilePath < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x278,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)OEMDefaultAssocFilePath,
          (int)ppstm);
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      v4 = SHCreateStreamOnDllResourceW(v12, 24LL, L"XML", &ppstm);
      if ( v4 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x27B,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v4,
          (int)ppstm);
      v5 = _ReapplyUserAssociationsXml(ppstm, 2LL, a2);
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x27C,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v5,
          (int)ppstm);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
    }
    else
    {
      v7 = ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1;
      if ( v7 > 0x103 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x281,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v7 > 0x103 ? (const char *)0x8007007ALL : 0,
          (int)ppstm);
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      v8 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      if ( v8 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x284,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v8,
          (int)ppstm);
      v9 = _ReapplyUserAssociationsXml(ppstm, 0LL, a2);
      if ( v9 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x285,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v9,
          (int)ppstm);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x289,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                           v6);
  }
  return result;
}
