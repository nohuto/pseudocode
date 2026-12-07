/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r8
  int v7; // eax
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r8
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r8
  int v12; // eax
  DWORD CurrentProcessId; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  __int64 v16; // rdx
  HSTRING_HEADER *v17; // rax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  int PropertySetSerializer; // eax
  __int64 v20; // rdx
  int v22[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  int v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v28; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v29; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v30; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v31; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v32; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v33; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v34; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v35; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  *a2 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v37,
         (__int64 *)v24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v22 = *(_QWORD *)v24;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v22);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)off_180480B00);
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v26,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
           v29,
           v6,
           v27);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        330LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      v27 = 0LL;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v22);
      goto LABEL_27;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)c_HostHwndPropertyKey);
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 46) + 32LL))(
           *((_QWORD *)this + 46),
           &v25);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 335LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_9:
      v31 = 0LL;
      goto LABEL_5;
    }
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
           v31,
           v9,
           v25);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 336LL;
      goto LABEL_8;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)c_HostViewIdPropertyKey);
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
            v33,
            v11,
            *((_DWORD *)this + 53));
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        340LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      v33 = 0LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)c_HostProcessIdPropertyKey);
    CurrentProcessId = GetCurrentProcessId();
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
            v35,
            v14,
            CurrentProcessId);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480AF8);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
              (HSTRING)v17[1].Reserved.Reserved1,
              v18,
              0);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v23);
        v5 = PropertySetSerializer;
        if ( PropertySetSerializer >= 0 )
        {
          PropertySetSerializer = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v23 + 48LL))(
                                    v23,
                                    *(_QWORD *)v24,
                                    a2);
          v5 = PropertySetSerializer;
          if ( PropertySetSerializer >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v35 = 0LL;
            v33 = 0LL;
            v31 = 0LL;
            v27 = 0LL;
            v29 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v22);
            v5 = 0;
            goto LABEL_27;
          }
          v20 = 351LL;
        }
        else
        {
          v20 = 349LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)PropertySetSerializer);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_18;
      }
      v16 = 346LL;
    }
    else
    {
      v16 = 344LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_18:
    v35 = 0LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    323LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v24);
  return v5;
}
