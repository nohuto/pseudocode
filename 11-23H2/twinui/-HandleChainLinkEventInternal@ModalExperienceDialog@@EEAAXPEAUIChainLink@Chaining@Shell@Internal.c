/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D0770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18005E324 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___ @ 0x1800BFFD8 (wil--details--ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___--_ScopeExitFn__lambda_9a77.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAA_NXZ @ 0x1800C0F30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDial.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x180110DA4 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180111324 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180145DC8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C4A4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C270 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180242B1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180244208 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180244644 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802CC594 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AEAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0DC@$$CBG@Z @ 0x1802CC5C8 (--$TraceDebugMsg@AEAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0DC@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AEAY0EC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0EC@$$CBG@Z @ 0x1802CC5FC (--$TraceDebugMsg@AEAY0EC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0EC@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CF5CC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  bool v6; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v8; // eax
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // r15
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  HWND ForegroundWindow; // rax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int started; // eax
  __int64 v24; // r9
  wil::details::in1diag3 *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  ModalExperienceManagerTelemetry *v29; // rcx
  RTL_SRWLOCK *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  ModalExperienceManagerTelemetry *v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // rcx
  ModalExperienceManagerTelemetry *v37; // rcx
  int v38; // [rsp+20h] [rbp-78h]
  int v39; // [rsp+20h] [rbp-78h]
  void *v40; // [rsp+30h] [rbp-68h] BYREF
  __int64 v41; // [rsp+38h] [rbp-60h] BYREF
  __int64 v42; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44[2]; // [rsp+50h] [rbp-48h] BYREF
  ModalExperienceDialog *v45; // [rsp+60h] [rbp-38h] BYREF
  HWND v46; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v49; // [rsp+B0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v50; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    v6 = 1;
    if ( a3 )
    {
      if ( a3 == 1 && *((_DWORD *)this + 59) )
      {
        *((_DWORD *)this + 59) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          a4);
        v30 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
        v50 = v30;
        AcquireSRWLockShared(v30);
        if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 30)) )
          v6 = (*((_DWORD *)this + 67) & 8) != 0;
        if ( v30 )
          ReleaseSRWLockShared(v30);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (__int64 *)this + 23,
          v31,
          *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)this + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v32) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v33, L"Stop modal");
        }
        if ( v6 )
          ModalExperienceDialog::DismissExperience(this);
      }
    }
    else
    {
      *((_DWORD *)this + 59) = 1;
      v42 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v42);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBEC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v38);
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 48LL))(v42, &v49);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBEF,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v38);
      v44[0] = 0LL;
      v10 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v44[1] = (__int64)v10;
      AcquireSRWLockExclusive(v10);
      v12 = *((_QWORD *)this + 21);
      if ( !v12 )
      {
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[66]>(v11);
        v34 = wil::verify_hresult<long>(0x8000FFFF);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBF8,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v34,
          v38);
      }
      v13 = *(_BYTE *)(v12 + 93);
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v44, (__int64 *)(v12 + 8));
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
      v41 = 0LL;
      v14 = v44[0];
      v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44[0] + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v16 = v15(v14, &v41);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC02,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16,
          v38);
      v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v41 + 24LL))(v41, &hWnd);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC05,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v38);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v19 = v49;
        if ( ForegroundWindow != (HWND)v49
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[50]>(v19);
          v35 = wil::verify_hresult<long>(0x80070005);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC2D,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)v35,
            v38);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        if ( v20 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC15,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v20,
            v38);
        v40 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        v21 = AgileGitPtr::CopyLocal(
                (ModalExperienceDialog *)((char *)this + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v40);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC18,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v38);
        HIDWORD(v45) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl) )
          LODWORD(v45) = *(_DWORD *)(*((_QWORD *)this + 21) + 96LL);
        else
          LODWORD(v45) = 2;
        v46 = hWnd;
        v22 = (*(__int64 (__fastcall **)(void *, ModalExperienceDialog **, unsigned __int64, RTL_SRWLOCK **))(*(_QWORD *)v40 + 24LL))(
                v40,
                &v45,
                ((unsigned __int64)this + 96) & -(__int64)(this != 0LL),
                &v50);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC25,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v38);
        *((_DWORD *)this + 70) = (_DWORD)v50;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      }
      else
      {
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)this + 23,
                    hWnd,
                    v49,
                    (2 * (*((_DWORD *)this + 58) & 4)) | 1u,
                    *(_QWORD *)(*((_QWORD *)this + 20) + 296LL),
                    *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)this + 20) + 304LL));
        if ( started < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC3E,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v39);
        v45 = this;
        LOBYTE(v46) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          v24);
        if ( *((_QWORD *)this + 23) || *((_BYTE *)this + 225) )
        {
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
          v25 = retaddr;
          if ( v26 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC4E,
              (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v26,
              v39);
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v25) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v28,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v29, L"Start modal");
        }
        LOBYTE(v46) = 0;
        wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___(
          &v45,
          v27);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v44);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v36,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v37,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
