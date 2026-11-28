/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804676B4
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180465F70 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804664A0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B0700 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D30F0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x1801FECA0 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 *     ?ResultFromWin32Count@@YAJII@Z @ 0x1802B6EE0 (-ResultFromWin32Count@@YAJII@Z.c)
 *     ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA_N$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z @ 0x180464E0C (--$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@win.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465028 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465358 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18046628C (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        char a3)
{
  char v5; // al
  char v6; // bl
  DWORD v7; // eax
  int v8; // eax
  __int64 *ppstm; // rax
  HRESULT v10; // eax
  int v11; // eax
  const char *v12; // r9
  const wchar_t *v13; // rdx
  void **v14; // rax
  int OEMDefaultAssocFilePath; // eax
  __int64 *AddressOf; // rax
  int v17; // eax
  int v18; // eax
  DWORD v19; // eax
  int v20; // eax
  __int64 *v21; // rax
  HRESULT v22; // eax
  int v23; // eax
  __int64 result; // rax
  int v25; // [rsp+20h] [rbp-258h]
  int v26; // [rsp+20h] [rbp-258h]
  int v27; // [rsp+20h] [rbp-258h]
  __int64 v28; // [rsp+30h] [rbp-248h] BYREF
  __int64 v29; // [rsp+38h] [rbp-240h] BYREF
  void *v30[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  try
  {
    v5 = winrt::impl::call_factory_cast<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &),winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_76e8b763b14b787f357bbb5b4d9a47cb_>();
    v6 = v5;
    if ( a3 )
    {
      if ( !v5 )
      {
        v7 = ExpandEnvironmentStringsW(a2, Dst, 0x104u);
        v8 = ResultFromWin32Count(v7, 0x104u);
        if ( v8 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x24D,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v8,
            v25);
        v28 = 0LL;
        ppstm = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v28);
        v10 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, (IStream **)ppstm);
        if ( v10 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x250,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v10,
            v26);
        v11 = ApplyDefaultAssociationsXmlForPolicy(v28);
        if ( v11 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x251,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v11,
            v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
        return 0LL;
      }
    }
    else if ( !v5 )
    {
      v13 = L"false";
      goto LABEL_11;
    }
    v13 = L"true";
LABEL_11:
    LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations - areAppDefaultsRestricted=%s", v13);
    v30[0] = 0LL;
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v30);
    OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath((unsigned __int16 **)v14);
    if ( OEMDefaultAssocFilePath < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x25C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)OEMDefaultAssocFilePath,
        v25);
    v29 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v29);
    v17 = SHCreateStreamOnDllResourceW(v30[0], 24LL, L"XML", AddressOf);
    if ( v17 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x25F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v17,
        v25);
    v18 = ApplyDefaultAssociationsXml(v29, 2);
    if ( v18 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x260,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v18,
        v25);
    if ( !v6 )
    {
      v19 = ExpandEnvironmentStringsW(a2, Dst, 0x104u);
      v20 = ResultFromWin32Count(v19, 0x104u);
      if ( v20 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x266,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v20,
          v25);
      v28 = 0LL;
      v21 = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v28);
      v22 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, (IStream **)v21);
      if ( v22 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v22,
          v27);
      v23 = ApplyDefaultAssociationsXml(v28, 0);
      if ( v23 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x26A,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v23,
          v27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v30);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26F,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                           v12);
  }
  return result;
}
