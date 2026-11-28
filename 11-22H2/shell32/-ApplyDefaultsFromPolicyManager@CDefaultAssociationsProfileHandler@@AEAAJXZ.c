/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EDC00
 * Callers:
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EE31C (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180056D30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180092DDC (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801C032E (SHCreateMemoryStream.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF21C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ThreadFailureCallbackFn@V_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_@@@details@wil@@QEAA@XZ @ 0x1804ECEC8 (--1-$ThreadFailureCallbackFn@V_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_@@@details@wil@@QEAA@XZ.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ED368 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v1; // rcx
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *); // rdi
  int v11; // eax
  BYTE *v12; // rax
  const BYTE *v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v20; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-19h] BYREF
  __int64 v26; // [rsp+60h] [rbp-11h] BYREF
  HSTRING string; // [rsp+68h] [rbp-9h] BYREF
  IStream *v28; // [rsp+70h] [rbp-1h] BYREF
  BYTE *v29; // [rsp+78h] [rbp+7h] BYREF
  __int64 v30; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v32[24]; // [rsp+98h] [rbp+27h] BYREF
  int v33; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v31[0] = &wil::details::ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v32,
    (struct wil::details::IFailureCallback *)v31,
    0LL,
    1);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 && string )
  {
    v30 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Cryptography.CryptographicBuffer",
      0x32u,
      0x31u);
    v2 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    ActivationFactory = RoGetActivationFactory(v2, &GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v30);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      WindowsDeleteString(string);
      string = 0LL;
      wil::details::ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>::~ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>((__int64)v31);
      return v4;
    }
    v24 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v30 + 104LL))(v30, string, &v24);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 850LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v24);
      goto LABEL_27;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v24 + 56LL))(v24, &cb);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 853LL;
      goto LABEL_7;
    }
    v25 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v7 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v8 = RoGetActivationFactory(v7, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v25);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v8);
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_8;
    }
    v26 = 0LL;
    v9 = v25;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v11 = v10(v9, v24, &v26);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v11);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_13;
    }
    v12 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v13 = v12;
    v29 = v12;
    if ( !v12 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35E,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
      goto LABEL_16;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v26 + 112LL))(v26, (unsigned int)cb, v12);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v24);
      v4 = v15;
      goto LABEL_27;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v16 = SHCreateMemoryStream(v13, cb, &v28);
    v4 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x363,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      goto LABEL_19;
    }
    v17 = ApplyDefaultAssociationsXmlForPolicy((__int64)v28);
    v4 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x364,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      v18 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v20 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  return 0LL;
}
