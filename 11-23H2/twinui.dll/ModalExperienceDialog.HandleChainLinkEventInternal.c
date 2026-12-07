/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z
 *     ??$TraceDebugMsg@AEAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0DC@$$CBG@Z
 *     ??$TraceDebugMsg@AEAY0EC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0EC@$$CBG@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAA_NXZ
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3,
        int *a4)
{
  bool v6; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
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
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  int v25; // eax
  int started; // eax
  int *v27; // r9
  wil::details::in1diag3 *v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  ModalExperienceManagerTelemetry *v32; // rcx
  RTL_SRWLOCK *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  ModalExperienceManagerTelemetry *v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  __int64 v39; // rcx
  ModalExperienceManagerTelemetry *v40; // rcx
  int v41; // [rsp+20h] [rbp-78h]
  int v42; // [rsp+20h] [rbp-78h]
  void *v43; // [rsp+30h] [rbp-68h] BYREF
  __int64 v44; // [rsp+38h] [rbp-60h] BYREF
  __int64 v45; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  __int64 v47[2]; // [rsp+50h] [rbp-48h] BYREF
  ModalExperienceDialog *v48; // [rsp+60h] [rbp-38h] BYREF
  HWND v49; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v52; // [rsp+B0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v53; // [rsp+B8h] [rbp+20h] BYREF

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
        v33 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
        v53 = v33;
        AcquireSRWLockShared(v33);
        if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 30)) )
        {
          v6 = (*((_DWORD *)this + 67) & 8) != 0;
        }
        if ( v33 )
        {
          ReleaseSRWLockShared(v33);
        }
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (__int64 *)this + 23,
          v34,
          *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)this + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v35) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v36, L"Stop modal");
        }
        if ( v6 )
        {
          ModalExperienceDialog::DismissExperience(this);
        }
      }
    }
    else
    {
      *((_DWORD *)this + 59) = 1;
      v45 = 0LL;
      QueryInterface = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v45);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3052LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v41);
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 48LL))(v45, &v52);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3055LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v41);
      }
      v47[0] = 0LL;
      v10 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v47[1] = (__int64)v10;
      AcquireSRWLockExclusive(v10);
      v12 = *((_QWORD *)this + 21);
      if ( !v12 )
      {
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[66]>(v11);
        v37 = wil::verify_hresult<long>(0x8000FFFF);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3064LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v37,
          v41);
      }
      v13 = *(_BYTE *)(v12 + 93);
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v47, (__int64 *)(v12 + 8));
      if ( v10 )
      {
        ReleaseSRWLockExclusive(v10);
      }
      v44 = 0LL;
      v14 = v47[0];
      v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47[0] + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v16 = v15(v14, &v44);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3074LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16,
          v41);
      }
      v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v44 + 24LL))(v44, &hWnd);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3077LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v41);
      }
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v19 = v52;
        if ( ForegroundWindow != (HWND)v52
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[50]>(v19);
          v38 = wil::verify_hresult<long>(0x80070005);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3117LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)v38,
            v41);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3093LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v20,
            v41);
        }
        v43 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v21 = AgileGitPtr::CopyLocal(
                (ModalExperienceDialog *)((char *)this + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v43);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3096LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v41);
        }
        HIDWORD(v48) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
               v22,
               v23,
               v24) )
        {
          LODWORD(v48) = *(_DWORD *)(*((_QWORD *)this + 21) + 96LL);
        }
        else
        {
          LODWORD(v48) = 2;
        }
        v49 = hWnd;
        v25 = (*(__int64 (__fastcall **)(void *, ModalExperienceDialog **, unsigned __int64, RTL_SRWLOCK **))(*(_QWORD *)v43 + 24LL))(
                v43,
                &v48,
                ((unsigned __int64)this + 96) & -(__int64)(this != 0LL),
                &v53);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3109LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v25,
            v41);
        }
        *((_DWORD *)this + 70) = (_DWORD)v53;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      }
      else
      {
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)this + 23,
                    hWnd,
                    v52,
                    (int *)((2 * (*((_DWORD *)this + 58) & 4)) | 1u),
                    *(_QWORD *)(*((_QWORD *)this + 20) + 296LL),
                    *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)this + 20) + 304LL));
        if ( started < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3134LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v42);
        }
        v48 = this;
        LOBYTE(v49) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          v27);
        if ( *((_QWORD *)this + 23) || *((_BYTE *)this + 225) )
        {
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
          v28 = retaddr;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              3150LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v29,
              v42);
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v28) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v31,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v32, L"Start modal");
        }
        LOBYTE(v49) = 0;
        wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___(
          &v48,
          v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v39,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v40,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
