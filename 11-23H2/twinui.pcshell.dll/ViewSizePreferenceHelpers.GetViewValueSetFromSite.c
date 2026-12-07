/*
 * XREFs of ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Make@VLaunchUIContext@?CP@??GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z@PEAU5678@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchUIContext@?CP@??GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z@@12@$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??R_lambda_1dea2ca1d86c20a7f16b0621ad6a705e_@@QEBA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDelayedAppActivation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite(
        IUnknown *this,
        struct IUnknown *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  HRESULT v4; // eax
  HWND *v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rbx
  int (__fastcall *v10)(void *, void **); // rdi
  void **v11; // rax
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  unsigned int TargetViewSizePreferenceOrDefault; // eax
  LPVOID v17; // rbx
  volatile int *v18; // rdx
  WCHAR *v19; // rbx
  __int64 (__fastcall *v20)(WCHAR *, GUID *, __int64 *); // rdi
  int v21; // eax
  int v22; // eax
  int ppv; // [rsp+20h] [rbp-79h]
  WCHAR *v25; // [rsp+30h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-51h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  void *v31; // [rsp+60h] [rbp-39h] BYREF
  void *v32; // [rsp+68h] [rbp-31h] BYREF
  struct IUnknown v33; // [rsp+70h] [rbp-29h] BYREF
  const WCHAR *v34[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v35; // [rsp+88h] [rbp-11h] BYREF
  HSTRING_HEADER v36; // [rsp+90h] [rbp-9h] BYREF
  HSTRING_HEADER v37; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  punk = this;
  a2->lpVtbl = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
  v4 = CoCreateInstance(
         &GUID_f1c46d71_b791_4110_8d5c_7108f22c1010,
         0LL,
         1u,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v29);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v25 = (WCHAR *)v29;
    v29 = 0LL;
    if ( ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
           punk,
           &v33,
           (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v35,
           v5) )
    {
      v7 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
             v35,
             (unsigned int)v33.lpVtbl);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 242LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
          (const char *)(unsigned int)v7);
LABEL_31:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
        goto LABEL_32;
      }
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_LaunchSourceAppUserModelId,
             &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
             &ppvOut) >= 0 )
      {
        pv = 0LL;
        v9 = ppvOut;
        v10 = *(int (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut + 24LL);
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
        if ( v10(v9, v11) >= 0 )
        {
          v34[0] = (const WCHAR *)pv;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, v34)[1].Reserved.Reserved1;
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)off_1807F47D0);
          v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
                  (HSTRING)v13[1].Reserved.Reserved1,
                  v14,
                  (__int64)Reserved1);
          v6 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              254LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
              (const char *)(unsigned int)v15);
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
            goto LABEL_31;
          }
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    }
    TargetViewSizePreferenceOrDefault = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault(punk);
    if ( TargetViewSizePreferenceOrDefault )
    {
      v7 = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
             TargetViewSizePreferenceOrDefault);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 262LL;
        goto LABEL_18;
      }
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
    if ( IUnknown_QueryService(
           punk,
           &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
           &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4,
           &v32) >= 0 )
    {
      v34[0] = v25;
      PEAU5678::Z::Make<`ViewSizePreferenceHelpers::GetViewValueSetFromSite'::`47'::LaunchUIContext,AJPEAUIUnknown,Windows::Foundation::Collections::IPropertySet * *>(
        (__int64 *)&pv,
        (__int64 *)v34);
      v17 = pv;
      if ( !pv )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          288LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
          (const char *)0x8007000ELL);
LABEL_30:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
        goto LABEL_31;
      }
      (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)v32 + 24LL))(v32, pv);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDelayedAppActivation,Microsoft::WRL::FtmBase>::Release(
        (__int64)v17,
        v18);
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v31);
    if ( IUnknown_QueryService(punk, &stru_18089E888, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v31) >= 0 )
    {
      (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v31 + 24LL))(v31, v25);
    }
    v34[0] = (const WCHAR *)&punk;
    v34[1] = (const WCHAR *)&v25;
    _lambda_1dea2ca1d86c20a7f16b0621ad6a705e_::operator()((__int64)v34);
    v30 = 0LL;
    v19 = v25;
    v20 = **(__int64 (__fastcall ***)(WCHAR *, GUID *, __int64 *))v25;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
    v21 = v20(v19, &GUID_deab70f3_3a9c_40e6_a680_2ee376c5eaed, &v30);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        319LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v21,
        ppv);
    }
    v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 48LL))(v30, 1LL);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        320LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
        (const char *)(unsigned int)v22,
        ppv);
    }
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
    a2->lpVtbl = (IUnknownVtbl *)v25;
    v6 = 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v31);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    235LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\ViewSizePreference.h",
    (const char *)(unsigned int)v4);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
  return v6;
}
