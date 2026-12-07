/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        CSingleViewShellExperience *this,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING a5)
{
  int v8; // ebx
  _QWORD *v9; // r15
  HRESULT v10; // eax
  HSTRING v11; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v13; // r14
  __int64 (__fastcall ***v15)(_QWORD, GUID *, HSTRING *); // rdi
  __int64 (__fastcall *v16)(_QWORD, GUID *, HSTRING *); // rbx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HSTRING v21; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v22; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v21 = a4;
  v22 = a5;
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v21);
  if ( v8 < 0 )
  {
    v19 = 67LL;
    goto LABEL_22;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &v22);
  if ( v8 < 0 )
  {
    v19 = 68LL;
    goto LABEL_22;
  }
  v22 = (HSTRING)*((_QWORD *)this + 2);
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &v22);
  if ( v8 < 0 )
  {
    v19 = 69LL;
    goto LABEL_22;
  }
  v21 = 0LL;
  v22 = (HSTRING)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v21);
  v8 = Microsoft::WRL::AsWeak<IWeakReferenceSource>(a2, (__int64 *)this + 12);
  if ( v8 < 0 )
  {
    v19 = 71LL;
    goto LABEL_22;
  }
  v9 = (_QWORD *)((char *)this + 80);
  v8 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
         *((_QWORD *)this + 11),
         this,
         (char *)this + 80);
  if ( v8 < 0 )
  {
    v19 = 73LL;
    goto LABEL_22;
  }
  string = 0LL;
  v10 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = string;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 4);
  v8 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
         (__int64)v11,
         (_QWORD *)this + 4);
  if ( v8 < 0 )
  {
    v19 = 76LL;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 132) & 0x10) == 0 )
  {
    QueryService = a3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
           a3,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (char *)this + 104);
    if ( v8 < 0 )
    {
      v19 = 80LL;
      goto LABEL_22;
    }
  }
  v13 = (_QWORD *)((char *)this + 112);
  v8 = CSingleViewShellExperience::RegisterAumid(
         this,
         *((HSTRING *)this + 1),
         (struct EventRegistrationToken *)this + 14);
  if ( v8 < 0 )
  {
    v19 = 83LL;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 132) & 4) != 0 && *v13 )
  {
    v21 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))*((_QWORD *)this + 13);
    v16 = **v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v17 = v16(v15, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v21);
    v18 = retaddr;
    if ( v17 < 0 )
    {
      v20 = 90LL;
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v21 + 48LL))(v21, *v13);
      v18 = retaddr;
      if ( v17 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_12;
      }
      v20 = 92LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      v20,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_18;
  }
LABEL_12:
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v9 + 16LL))(*v9, a3);
  if ( v8 < 0 )
  {
    v19 = 97LL;
  }
  else
  {
    if ( (*((_BYTE *)this + 132) & 1) == 0 )
    {
      return 0LL;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v9 + 24LL))(*v9, a3);
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    v19 = 103LL;
  }
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
