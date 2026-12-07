/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?RegisterForViewExperience@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CControlCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInsightsExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CShoulderTapExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTaskContinuityActivitiesExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ImeNotificationExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@MeetNowExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ShellExperienceView@Cortana@TwinUI@@QEAAJPEAUIServiceProvider@@PEAUHSTRING__@@11W4ZBID@@@Z
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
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
  __int64 *v9; // rax
  _QWORD *v10; // r15
  HRESULT v11; // eax
  HSTRING v12; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v14; // r14
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, HSTRING *); // rdi
  __int64 (__fastcall *v18)(_QWORD, GUID *, HSTRING *); // rbx
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  HSTRING v22; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v23; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v22 = a4;
  v23 = a5;
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v22);
  if ( v8 < 0 )
  {
    v16 = 67LL;
    goto LABEL_18;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &v23);
  if ( v8 < 0 )
  {
    v16 = 68LL;
    goto LABEL_18;
  }
  v23 = (HSTRING)*((_QWORD *)this + 2);
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &v23);
  if ( v8 < 0 )
  {
    v16 = 69LL;
    goto LABEL_18;
  }
  v23 = (HSTRING)((char *)this + 96);
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v23);
  v8 = Microsoft::WRL::AsWeak<IWeakReferenceSource>(a2, v9);
  if ( v8 < 0 )
  {
    v16 = 71LL;
    goto LABEL_18;
  }
  v10 = (_QWORD *)((char *)this + 80);
  v8 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
         *((_QWORD *)this + 11),
         this,
         (char *)this + 80);
  if ( v8 < 0 )
  {
    v16 = 73LL;
    goto LABEL_18;
  }
  string = 0LL;
  v11 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = string;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 4);
  v8 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
         (__int64)v12,
         (_QWORD *)this + 4);
  if ( v8 < 0 )
  {
    v16 = 76LL;
    goto LABEL_18;
  }
  if ( (*((_BYTE *)this + 132) & 0x10) == 0 )
  {
    QueryService = a3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 13);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
           a3,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (char *)this + 104);
    if ( v8 < 0 )
    {
      v16 = 80LL;
      goto LABEL_18;
    }
  }
  v14 = (_QWORD *)((char *)this + 112);
  v8 = CSingleViewShellExperience::RegisterAumid(
         this,
         *((HSTRING *)this + 1),
         (struct EventRegistrationToken *)this + 14);
  if ( v8 < 0 )
  {
    v16 = 83LL;
    goto LABEL_18;
  }
  if ( (*((_BYTE *)this + 132) & 4) != 0 && *v14 )
  {
    v22 = 0LL;
    v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))*((_QWORD *)this + 13);
    v18 = **v17;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
    v19 = v18(v17, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v22);
    v20 = retaddr;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v22 + 48LL))(v22, *v14);
      v20 = retaddr;
      if ( v19 >= 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
        goto LABEL_12;
      }
      v21 = 92LL;
    }
    else
    {
      v21 = 90LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v20,
      v21,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_33;
  }
LABEL_12:
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v10 + 16LL))(*v10, a3);
  if ( v8 < 0 )
  {
    v16 = 97LL;
  }
  else
  {
    if ( (*((_BYTE *)this + 132) & 1) == 0 )
    {
      return 0LL;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v10 + 24LL))(*v10, a3);
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    v16 = 103LL;
  }
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
