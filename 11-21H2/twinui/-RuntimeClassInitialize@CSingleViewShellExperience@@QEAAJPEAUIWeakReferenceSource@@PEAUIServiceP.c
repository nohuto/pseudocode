/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004A598
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028FC8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039544 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039874 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039C6C (-RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18003AEE8 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180211F50 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180214D20 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18022CB7C (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18023336C (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x180235AAC (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z @ 0x18004A054 (--$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x18004A134 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004A4B0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
  int v12; // edx
  unsigned int v13; // r8d
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  _QWORD *v15; // r14
  __int64 (__fastcall ***v17)(_QWORD, GUID *, HSTRING *); // rdi
  __int64 (__fastcall *v18)(_QWORD, GUID *, HSTRING *); // rbx
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  HSTRING v23; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v24; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v23 = a4;
  v24 = a5;
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v23);
  if ( v8 < 0 )
  {
    v21 = 65LL;
    goto LABEL_22;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &v24);
  if ( v8 < 0 )
  {
    v21 = 66LL;
    goto LABEL_22;
  }
  v24 = (HSTRING)*((_QWORD *)this + 2);
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &v24);
  if ( v8 < 0 )
  {
    v21 = 67LL;
    goto LABEL_22;
  }
  v24 = (HSTRING)((char *)this + 96);
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v24);
  v8 = Microsoft::WRL::AsWeak<IWeakReferenceSource>(a2, v9);
  if ( v8 < 0 )
  {
    v21 = 69LL;
    goto LABEL_22;
  }
  v10 = (_QWORD *)((char *)this + 80);
  v8 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
         *((_QWORD *)this + 11),
         this,
         (char *)this + 80);
  if ( v8 < 0 )
  {
    v21 = 71LL;
    goto LABEL_22;
  }
  string = 0LL;
  v11 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
    __debugbreak();
  }
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         (__int64)string,
         (__int64 *)this + 4);
  if ( v8 < 0 )
  {
    v21 = 74LL;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 132) & 0x10) == 0 )
  {
    QueryService = a3->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
           a3,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (char *)this + 104);
    if ( v8 < 0 )
    {
      v21 = 78LL;
      goto LABEL_22;
    }
  }
  v15 = (_QWORD *)((char *)this + 112);
  v8 = CSingleViewShellExperience::RegisterAumid(
         this,
         *((HSTRING *)this + 1),
         (struct EventRegistrationToken *)this + 14);
  if ( v8 < 0 )
  {
    v21 = 81LL;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 132) & 4) != 0 && *v15 )
  {
    v23 = 0LL;
    v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))*((_QWORD *)this + 13);
    v18 = **v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v19 = v18(v17, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v23);
    v20 = retaddr;
    if ( v19 < 0 )
    {
      v22 = 88LL;
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, *v15);
      v20 = retaddr;
      if ( v19 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        goto LABEL_12;
      }
      v22 = 90LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v20,
      (void *)v22,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_20;
  }
LABEL_12:
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v10 + 16LL))(*v10, a3);
  if ( v8 < 0 )
  {
    v21 = 95LL;
  }
  else
  {
    if ( (*((_BYTE *)this + 132) & 1) == 0 )
      return 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)*v10 + 24LL))(*v10, a3);
    if ( v8 >= 0 )
      return 0LL;
    v21 = 101LL;
  }
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
