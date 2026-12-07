/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z
 *     ??0cancellation_token_source@pplx@@QEAA@XZ
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0
 *     _tlgWriteTransfer_EventWriteTransfer
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CPenWorkspaceExperienceManager::ShowExperienceView(pplx::details::_CancellationTokenState **this)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  CPenWorkspaceExperienceManager *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  CPenWorkspaceExperienceManager *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  __int64 *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  pplx::details::_RefCounterBase **v17; // rdi
  pplx::cancellation_token_source *v18; // rbx
  pplx::details::_RefCounterBase *v19; // rdi
  pplx::details::_RefCounterBase *v20; // r12
  pplx::details::_RefCounterBase *v21; // r14
  __int64 *v22; // rbx
  _QWORD *v23; // rax
  __int64 *v24; // rax
  __int64 *v25; // rbx
  _QWORD *v26; // rax
  pplx::details::_RefCounterBase *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  pplx::details::_RefCounterBase *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v30; // [rsp+48h] [rbp-B8h] BYREF
  pplx::details::_RefCounterBase *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v37; // [rsp+88h] [rbp-78h]
  _QWORD v38[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v39[3]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v40[40]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_1804AFF65, 0LL, 0LL, 2u, &v41);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
          v2,
          v4,
          v5) )
  {
    qword_18054AEB0 = SetWindowsHookExW(13, CPenWorkspaceExperienceManager::PWSManagerLowLevelHook, 0LL, 0);
    hhk = SetWindowsHookExW(14, CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook, 0LL, 0);
  }
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v9 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v6, 1u);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        975LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v10) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::GetImpl'::`2'::impl,
      1u,
      v11,
      v12);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v11,
    v12);
  if ( *((_BYTE *)this + 652) )
  {
    v28 = 0LL;
    v30 = &v28;
    v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v30);
    v14 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        995LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v28);
      return v15;
    }
    v17 = this + 82;
    pplx::details::_CancellationTokenState::_Cancel(this[82]);
    v18 = pplx::cancellation_token_source::cancellation_token_source((pplx::cancellation_token_source *)&v31);
    if ( this + 82 != (pplx::details::_CancellationTokenState **)v18 )
    {
      if ( *v17 )
      {
        pplx::details::_RefCounterBase::_Release(*v17);
      }
      *v17 = 0LL;
      *v17 = *(pplx::details::_RefCounterBase **)v18;
      *(_QWORD *)v18 = 0LL;
    }
    if ( v31 )
    {
      pplx::details::_RefCounterBase::_Release(v31);
    }
    v19 = *v17;
    v27 = v19;
    if ( v19 == (pplx::details::_RefCounterBase *)2 )
    {
      v19 = 0LL;
      v27 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
    }
    else
    {
      v20 = v19;
      v21 = v19;
      if ( v19 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 2, 1u);
        v19 = v27;
      }
    }
    v22 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v40);
    v23 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0(
            v38,
            (__int64)this,
            (const struct Microsoft::WRL::WeakRef *)&v28,
            (__int64 *)&v27);
    v24 = Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___(&v36, v23, v22);
    v25 = Concurrency::create_task<void>(&v34, v24);
    if ( v20 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 2, 1u);
      v19 = v27;
    }
    v29 = v19;
    Concurrency::task_options::task_options((__int64)&v41, &v29);
    v26 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0(
            v39,
            (__int64)this,
            (const struct Microsoft::WRL::WeakRef *)&v28,
            (__int64 *)&v27);
    Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(v25, &v32, v26, (__int64)&v41);
    if ( v33 )
    {
      std::_Ref_count_base::_Decref(v33);
    }
    lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)v39);
    Concurrency::task_options::~task_options((Concurrency::task_options *)&v41);
    if ( v35 )
    {
      std::_Ref_count_base::_Decref(v35);
    }
    if ( v37 )
    {
      std::_Ref_count_base::_Decref(v37);
    }
    Concurrency::task_options::~task_options((Concurrency::task_options *)v40);
    if ( v19 )
    {
      pplx::details::_RefCounterBase::_Release(v19);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v28);
  }
  return CSingleViewShellExperience::Show((__int64)(this + 18), 0LL);
}
