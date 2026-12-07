/*
 * XREFs of ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VCImmersiveWindowManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAPEAPEAUIInspectable@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAutoForegroundWindowForHotkeys@XamlLauncher@@AEAAXPEAUWindowId@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_88c37ada13575a8c3149dc5b04aa0d80___
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::IFocusNavigateEventArgs_____lambda_0fdea9b2e80a09a178b72482c6f008f8___
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::UI::WindowId___lambda_d8817a5bf489acbf44c898e094114795___
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall XamlLauncher::InitializeCortanaExperienceManager(
        XamlLauncher *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, __int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, char *); // rdi
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  int v18; // eax
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  _QWORD *v26; // rdi
  int v27; // eax
  _QWORD *v28; // rbx
  _QWORD *v29; // rax
  _QWORD *v30; // rdi
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  int *v34; // r9
  void *v35; // rbx
  _QWORD *v36; // rax
  _QWORD *v37; // rdi
  int v38; // eax
  __int64 v39; // rbx
  int v40; // eax
  void *v42; // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, char *); // [rsp+28h] [rbp-41h] BYREF
  volatile int *v44; // [rsp+30h] [rbp-39h] BYREF
  __int64 v45; // [rsp+38h] [rbp-31h] BYREF
  __int64 v46; // [rsp+40h] [rbp-29h] BYREF
  char v47[8]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v48; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v49; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v50; // [rsp+60h] [rbp-9h] BYREF
  _QWORD *v51; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v53; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v43 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SearchApp",
    0x2Bu,
    0x2Au);
  v6 = v53;
  v53 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, __int64, __int64 *))(*(_QWORD *)a2 + 48LL);
  AddressOf = Microsoft::WRL::ComPtr<IInspectable>::ReleaseAndGetAddressOf((__int64 *)&v43);
  v9 = v7(a2, v6, AddressOf);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (_QWORD *)((char *)this + 192);
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
    v14 = **v43;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 24);
    v9 = v14(v13, &GUID_3b810852_511f_4404_89ae_347bc2e8b561, (char *)this + 192);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1400LL;
      goto LABEL_5;
    }
    v15 = 0LL;
    v16 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v16;
    v42 = v16;
    if ( v16 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>((__int64)v16);
      v17[2] = this;
      *v17 = off_1807A4000;
      v15 = v17;
      v42 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v42);
    v51 = v15;
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, char *))(*(_QWORD *)*v12 + 224LL))(*v12, v15, (char *)this + 272);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1408LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v18);
LABEL_46:
      Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v51);
      goto LABEL_47;
    }
    v19 = 0LL;
    v20 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v20;
    v42 = v20;
    if ( v20 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>((__int64)v20);
      v21[2] = this;
      *v21 = off_1807A3FD8;
      v19 = v21;
      v42 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v42);
    v50 = v19;
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, char *))(*(_QWORD *)*v12 + 240LL))(*v12, v19, (char *)this + 280);
    v10 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1416LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v22);
LABEL_45:
      Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v50);
      goto LABEL_46;
    }
    v44 = (volatile int *)this;
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::IFocusNavigateEventArgs_____lambda_0fdea9b2e80a09a178b72482c6f008f8___(
      &v45,
      &v44);
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v12 + 272LL))(*v12, v45, (char *)this + 288);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1426LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v23);
LABEL_44:
      Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v45);
      goto LABEL_45;
    }
    v24 = 0LL;
    v25 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v25;
    v42 = v25;
    if ( v25 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>((__int64)v25);
      v26[2] = this;
      *v26 = off_1807A3FB0;
      v24 = v26;
      v42 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v42);
    v49 = v24;
    v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, char *))(*(_QWORD *)*v12 + 288LL))(*v12, v24, (char *)this + 296);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1436LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v27);
LABEL_43:
      Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v49);
      goto LABEL_44;
    }
    v28 = 0LL;
    v29 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v29;
    v42 = v29;
    if ( v29 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>((__int64)v29);
      v30[2] = this;
      *v30 = off_1807A3F88;
      v28 = v30;
      v42 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v42);
    v48 = v28;
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, char *))(*(_QWORD *)*v12 + 176LL))(*v12, v28, (char *)this + 304);
    v10 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1444LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v31);
LABEL_42:
      Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v48);
      goto LABEL_43;
    }
    v42 = this;
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_88c37ada13575a8c3149dc5b04aa0d80___(
      &v44,
      &v42);
    v32 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, char *))(*(_QWORD *)*v12 + 208LL))(
            *v12,
            v44,
            (char *)this + 312);
    v10 = v32;
    if ( v32 >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v33,
        v34);
      v35 = 0LL;
      v36 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      v37 = v36;
      v42 = v36;
      if ( v36 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>((__int64)v36);
        v37[2] = this;
        *v37 = off_1807A3F60;
        v35 = v37;
        v42 = 0LL;
      }
      Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v42);
      v42 = v35;
      v38 = (*(__int64 (__fastcall **)(_QWORD, void *, char *))(*(_QWORD *)*v12 + 416LL))(*v12, v35, (char *)this + 320);
      v10 = v38;
      if ( v38 >= 0 )
      {
        Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v42);
        if ( !*((_BYTE *)this + 368) && !*((_BYTE *)this + 370) )
        {
          v42 = this;
          Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::UI::WindowId___lambda_d8817a5bf489acbf44c898e094114795___(
            &v46,
            &v42);
          v39 = v46;
          v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v12 + 472LL))(
                  *v12,
                  v46,
                  (char *)this + 328);
          v10 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1504LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v40);
            if ( v39 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
            }
            goto LABEL_41;
          }
          if ( (*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v12 + 432LL))(*v12, v47) >= 0 )
          {
            XamlLauncher::UpdateAutoForegroundWindowForHotkeys(this, (struct Windows::UI::WindowId *)v47);
          }
          if ( v39 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1491LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v38);
        Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v42);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1474LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v32);
    }
LABEL_41:
    Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v44);
    goto LABEL_42;
  }
  v11 = 1399LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v9);
LABEL_47:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v43);
  return v10;
}
