/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B7D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802B2F64 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B660C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802BA388 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BC384 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BD0BC (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BD214 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        __int64 a3)
{
  struct IUnknown *v3; // rdi
  bool v5; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v7; // eax
  int v8; // eax
  RTL_SRWLOCK *v9; // rbx
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  __int64 v12; // rcx
  ModalExperienceManagerTelemetry *v13; // rcx
  char v14; // r15
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  HWND ForegroundWindow; // rax
  unsigned __int64 v20; // rdx
  unsigned __int8 v21; // cl
  int v22; // eax
  int v23; // eax
  void *v24; // rcx
  int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  ModalExperienceManagerTelemetry *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  int started; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // rdx
  unsigned __int8 v36; // cl
  int v37; // eax
  __int64 v38; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  RTL_SRWLOCK *v40; // rbx
  __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  unsigned __int8 v43; // cl
  ModalExperienceManagerTelemetry *v44; // rcx
  __int64 v45; // rcx
  ModalExperienceManagerTelemetry *v46; // rcx
  __int64 v47; // [rsp+0h] [rbp-98h] BYREF
  int v48[2]; // [rsp+20h] [rbp-78h]
  __int64 v49; // [rsp+28h] [rbp-70h]
  void *v50; // [rsp+30h] [rbp-68h] BYREF
  __int64 v51; // [rsp+38h] [rbp-60h] BYREF
  __int64 v52; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  __int64 v54[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v55; // [rsp+60h] [rbp-38h] BYREF
  HWND v56; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v59; // [rsp+B0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v60; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    v3 = a2;
    v5 = 1;
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 == 1 && *((_DWORD *)this + 59) )
      {
        *((_DWORD *)this + 59) = 0;
        LOBYTE(a3) = 3;
        LOBYTE(a2) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          a2,
          a3);
        v40 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
        v60 = v40;
        AcquireSRWLockShared(v40);
        if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 30)) )
          v5 = (*((_DWORD *)this + 67) & 8) != 0;
        if ( v40 )
          ReleaseSRWLockShared(v40);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (char *)this + 184,
          v41,
          *(_QWORD *)(*((_QWORD *)this + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v43, v42) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)this,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v44, L"Stop modal");
        }
        if ( v5 )
          ModalExperienceDialog::DismissExperience(this);
      }
    }
    else
    {
      *((_DWORD *)this + 59) = 1;
      v52 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v52);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2960LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v48[0]);
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v52 + 48LL))(v52, &v59);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2963LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v48[0]);
      v54[0] = 0LL;
      v9 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v54[1] = (__int64)v9;
      AcquireSRWLockExclusive(v9);
      v11 = *((_QWORD *)this + 21);
      if ( !v11 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v10, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v12,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v13,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2972LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          v48[0]);
      }
      v14 = *(_BYTE *)(v11 + 93);
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v54, (__int64 *)(v11 + 8));
      if ( v9 )
        ReleaseSRWLockExclusive(v9);
      v51 = 0LL;
      v15 = v54[0];
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54[0] + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v17 = v16(v15, &v51);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2982LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v48[0]);
      v18 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v51 + 24LL))(v51, &hWnd);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2985LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18,
          v48[0]);
      if ( v14 )
      {
        ForegroundWindow = GetForegroundWindow();
        v21 = v59;
        if ( ForegroundWindow != (HWND)v59
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          if ( ModalExperienceManagerTelemetry::IsEnabled(v21, v20) )
          {
            wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v27,
              _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
            ModalExperienceManagerTelemetry::TraceDebugMsg_(v28, L"Could not set light dismiss window as foreground.");
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3018LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x80070005LL,
            v48[0]);
        }
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3001LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v48[0]);
        v50 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
        if ( *((_QWORD *)this + 34) )
        {
          v23 = Microsoft::WRL::AgileRef::InternalResolve(
                  (ModalExperienceDialog *)((char *)this + 272),
                  &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                  &v50);
          v24 = v50;
        }
        else
        {
          v24 = 0LL;
          v50 = 0LL;
          v23 = -2147024809;
        }
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3004LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v23,
            v48[0]);
        v55 = 2LL;
        v56 = hWnd;
        v25 = (*(__int64 (__fastcall **)(void *, __int64 *, char *, RTL_SRWLOCK **))(*(_QWORD *)v24 + 24LL))(
                v24,
                &v55,
                (char *)this + 96,
                &v60);
        if ( v25 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3010LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v25,
            v48[0]);
        *((_DWORD *)this + 70) = (_DWORD)v60;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v26);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
      }
      else
      {
        v29 = *((_QWORD *)this + 20);
        v30 = *(_QWORD *)(v29 + 296);
        v31 = (2 * (*((_DWORD *)this + 58) & 4)) | 1u;
        v49 = *(_QWORD *)(v29 + 304);
        *(_QWORD *)v48 = v30;
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 184, hWnd, v59, v31);
        if ( started < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3035LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v48[0]);
        v55 = (__int64)this;
        LOBYTE(v56) = 1;
        LOBYTE(v34) = 3;
        LOBYTE(v33) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          v33,
          v34);
        if ( *((_QWORD *)this + 23) || *((_BYTE *)this + 225) )
        {
          v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
          v36 = (unsigned __int8)retaddr;
          if ( v37 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              3051LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v37,
              v48[0]);
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v36, v35) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v38,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v39, L"Start modal");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v54);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v47) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v45,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v46,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
