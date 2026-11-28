/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804659E8
 * Callers:
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180466050 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180066C60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B0968 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x180390304 (SHCreateMemoryStream.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465358 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v1; // rcx
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *); // rdi
  int v11; // eax
  BYTE *v12; // rax
  const BYTE *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  IStream *v27; // [rsp+60h] [rbp-11h] BYREF
  __int64 v28; // [rsp+68h] [rbp-9h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1h] BYREF
  __int64 v30; // [rsp+78h] [rbp+7h] BYREF
  BYTE *v31; // [rsp+80h] [rbp+Fh] BYREF
  void **v32; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v33[24]; // [rsp+98h] [rbp+27h] BYREF
  int v34; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v32 = &wil::details::ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v33,
    (struct wil::details::IFailureCallback *)&v32,
    0LL,
    1);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 && string )
  {
    v30 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Cryptography.CryptographicBuffer",
      0x32u,
      0x31u);
    v2 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    ActivationFactory = RoGetActivationFactory(v2, &GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v30);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_34;
    }
    v25 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v30 + 104LL))(v30, string, &v25);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 732LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_27;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v25 + 56LL))(v25, &cb);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 735LL;
      goto LABEL_9;
    }
    v29 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v7 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v8 = RoGetActivationFactory(v7, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v29);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E2,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_27:
      v19 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_29;
    }
    v28 = 0LL;
    v9 = v29;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v29 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v11 = v10(v9, v25, &v28);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v11);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_26;
    }
    v12 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v13 = v12;
    v31 = v12;
    if ( !v12 )
    {
      v4 = -2147024882;
      v14 = 2147942414LL;
      v15 = 744LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)v14);
LABEL_24:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v31);
      goto LABEL_25;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v28 + 112LL))(v28, (unsigned int)cb, v12);
    v4 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 745LL;
      goto LABEL_18;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v17 = SHCreateMemoryStream(v13, cb, &v27);
    v4 = v17;
    if ( v17 < 0 )
    {
      v18 = 749LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      goto LABEL_24;
    }
    v17 = ApplyDefaultAssociationsXmlForPolicy((__int64)v27);
    v4 = v17;
    if ( v17 < 0 )
    {
      v18 = 750LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v31);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v20 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  }
  v4 = 0;
LABEL_34:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  return v4;
}
