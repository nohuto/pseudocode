/*
 * XREFs of ?IsSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBGPEA_N@Z @ 0x18055AB6C
 * Callers:
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x18055E270 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18055A37C (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabledNoThrow(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        unsigned __int16 *a2,
        bool *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, _BYTE *); // rdi
  unsigned __int16 **v10; // rdx
  bool v11; // zf
  int CurrentUserSidString; // eax
  HRESULT ClassObject; // eax
  __int64 (__fastcall *v14)(LPVOID, _QWORD, _QWORD, GUID *, int *); // r11
  int v15; // eax
  __int64 v16; // rdx
  HSTRING string; // [rsp+38h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-1h] BYREF
  int v20[2]; // [rsp+58h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+1Fh] BYREF
  void *v22; // [rsp+68h] [rbp+27h] BYREF
  _BYTE v23[4]; // [rsp+70h] [rbp+2Fh] BYREF
  _BYTE v24[4]; // [rsp+74h] [rbp+33h] BYREF
  __int64 v25; // [rsp+78h] [rbp+37h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_BYTE *)a2 = 0;
  v26 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&string,
    L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
    0x4Eu,
    0x4Du);
  v4 = RoActivateInstance(*(_QWORD *)&hstringHeader.Reserved.Reserved2[16], &v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v6 = (**v26)(v26, &GUID_b512937b_1be6_4e97_8489_d7ce7d2279ed, &v25);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 46LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v6);
LABEL_22:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
      goto LABEL_23;
    }
    v8 = v25;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v25 + 56LL);
    WindowsCreateStringReference(L"Desktop", 7u, &hstringHeader, &string);
    v6 = v9(v8, string, v23);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 48LL;
      goto LABEL_7;
    }
    v11 = (v23[0] & 1) == 0;
    *(_BYTE *)a2 = v23[0] & 1;
    if ( !v11 )
    {
      v22 = 0LL;
      CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                               (CreativeFramework::LockScreenCreativeConfigHelpers *)&v22,
                               v10);
      v5 = CurrentUserSidString;
      if ( CurrentUserSidString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
          (const char *)(unsigned int)CurrentUserSidString);
LABEL_19:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
        goto LABEL_22;
      }
      ppv = 0LL;
      ClassObject = CoGetClassObject(
                      &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                      1u,
                      0LL,
                      &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                      &ppv);
      v5 = ClassObject;
      if ( ClassObject < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
          (const char *)(unsigned int)ClassObject);
LABEL_18:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        goto LABEL_19;
      }
      *(_QWORD *)v20 = 0LL;
      v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)ppv + 24LL);
      *(_QWORD *)v20 = 0LL;
      v15 = v14(ppv, NtCurrentPeb()->SessionId, 0LL, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b, v20);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 59LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
          (const char *)(unsigned int)v15);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v20);
        goto LABEL_18;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, void *, _BYTE *))(**(_QWORD **)v20 + 24LL))(*(_QWORD *)v20, v22, v24);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 61LL;
        goto LABEL_17;
      }
      *(_BYTE *)a2 = (v24[0] & 1) == 0;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v20);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
    }
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C,
    (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
    (const char *)(unsigned int)v4);
LABEL_23:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
  return v5;
}
