/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x18030B1AC
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180308FB0 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014AE1C (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18016493C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180164A94 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18017A8CC (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x18022FC7C (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r8
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r8
  __int64 v12; // rdx
  unsigned int v13; // r8d
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  unsigned int v16; // r8d
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  HSTRING_HEADER *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r8
  int v23; // eax
  __int64 v24; // rdx
  int v26[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  int v28[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v32; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v33; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v34; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v35; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v36; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v37; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v38; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v39; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  *a2 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v41,
         (__int64 *)v28);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v26 = *(_QWORD *)v28;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v26);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_180480B00, v6);
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v30,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
           v33,
           v7);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14A,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_5:
      v31 = 0LL;
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v26);
      goto LABEL_27;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)c_HostHwndPropertyKey, v9);
    v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 46) + 32LL))(*((_QWORD *)this + 46), &v29);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 335LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_9:
      v35 = 0LL;
      goto LABEL_5;
    }
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
            v35,
            v11);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 336LL;
      goto LABEL_8;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)c_HostViewIdPropertyKey, v13);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
            v37,
            v14);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x154,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_14:
      v37 = 0LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)c_HostProcessIdPropertyKey, v16);
    GetCurrentProcessId();
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
            v39,
            v17);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)off_180480AF8,
              v19);
      v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
              (HSTRING)v21[1].Reserved.Reserved1,
              v22);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v23 = RoCreatePropertySetSerializer(&v27);
        v5 = v23;
        if ( v23 >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v27 + 48LL))(
                  v27,
                  *(_QWORD *)v28,
                  a2);
          v5 = v23;
          if ( v23 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            v39 = 0LL;
            v37 = 0LL;
            v35 = 0LL;
            v31 = 0LL;
            v33 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v26);
            v5 = 0;
            goto LABEL_27;
          }
          v24 = 351LL;
        }
        else
        {
          v24 = 349LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        goto LABEL_18;
      }
      v20 = 346LL;
    }
    else
    {
      v20 = 344LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_18:
    v39 = 0LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x143,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v28);
  return v5;
}
