/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804EF9AC
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EE23C (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804EE880 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180090D2C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800CC610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIStream@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x18025C9AC (--B-$ComPtrRef@V-$ComPtr@UIStream@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIStream@@X.c)
 *     ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA?A_P$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z @ 0x1804ECDBC (--$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@win.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ECFD8 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ED368 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x1804EE650 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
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
  __int64 *ppstm; // rax
  HRESULT v9; // eax
  int v10; // eax
  const WCHAR *v11; // rdx
  void **v12; // rax
  int OEMDefaultAssocFilePath; // eax
  __int64 *v14; // rax
  int v15; // eax
  int v16; // eax
  DWORD v17; // eax
  __int64 *v18; // rax
  HRESULT v19; // eax
  int v20; // eax
  int v22; // [rsp+20h] [rbp-258h]
  int v23; // [rsp+20h] [rbp-258h]
  int v24; // [rsp+20h] [rbp-258h]
  __int64 **v25; // [rsp+30h] [rbp-248h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-240h] BYREF
  __int64 **v27; // [rsp+40h] [rbp-238h] BYREF
  __int64 v28; // [rsp+48h] [rbp-230h] BYREF
  WCHAR Dst[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v5 = winrt::impl::call_factory_cast<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &),winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_76e8b763b14b787f357bbb5b4d9a47cb_>();
  v6 = v5;
  if ( a3 )
  {
    if ( !v5 )
    {
      v7 = ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1;
      if ( v7 > 0x103 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C0,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v7 > 0x103 ? (const char *)0x8007007ALL : 0,
          v22);
      v26 = 0LL;
      v27 = &v26;
      ppstm = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStream>>::operator IStream * *((__int64 **)&v27);
      v9 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, (IStream **)ppstm);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C3,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v9,
          v23);
      v10 = ApplyDefaultAssociationsXmlForPolicy((__int64)v26);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C4,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v10,
          v23);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v26);
      return 0LL;
    }
  }
  else if ( !v5 )
  {
    v11 = L"false";
    goto LABEL_10;
  }
  v11 = L"true";
LABEL_10:
  LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations - areAppDefaultsRestricted=%s", v11);
  v27 = 0LL;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath((unsigned __int16 **)v12);
  if ( OEMDefaultAssocFilePath < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2CF,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)OEMDefaultAssocFilePath,
      v22);
  v28 = 0LL;
  v26 = &v28;
  v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStream>>::operator IStream * *(&v26);
  v15 = SHCreateStreamOnDllResourceW(v27, 24LL, L"XML", v14);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D2,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v15,
      v22);
  v16 = ApplyDefaultAssociationsXml(v28, 2);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v16,
      v22);
  if ( !v6 )
  {
    v17 = ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1;
    if ( v17 > 0x103 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v17 > 0x103 ? (const char *)0x8007007ALL : 0,
        v22);
    v26 = 0LL;
    v25 = &v26;
    v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStream>>::operator IStream * *((__int64 **)&v25);
    v19 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, (IStream **)v18);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DC,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v19,
        v24);
    v20 = ApplyDefaultAssociationsXml((__int64)v26, 0);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DD,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v20,
        v24);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v26);
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
  return 0LL;
}
