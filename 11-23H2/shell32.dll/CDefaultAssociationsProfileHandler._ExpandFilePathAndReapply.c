/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA?A_P$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        int a2)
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
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          750LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)OEMDefaultAssocFilePath,
          (int)ppstm);
      }
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      v4 = SHCreateStreamOnDllResourceW((__int64)v12, 24LL, (__int64)L"XML", (__int64)&ppstm);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          753LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v4,
          (int)ppstm);
      }
      v5 = _ReapplyUserAssociationsXml((__int64)ppstm, 2, a2);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          754LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v5,
          (int)ppstm);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
    }
    else
    {
      v7 = ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1;
      if ( v7 > 0x103 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          759LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v7 > 0x103 ? (const char *)0x8007007ALL : 0,
          (int)ppstm);
      }
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
      v8 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          762LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v8,
          (int)ppstm);
      }
      v9 = _ReapplyUserAssociationsXml((__int64)ppstm, 0, a2);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          763LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v9,
          (int)ppstm);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FF,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                           v6);
  }
  return result;
}
