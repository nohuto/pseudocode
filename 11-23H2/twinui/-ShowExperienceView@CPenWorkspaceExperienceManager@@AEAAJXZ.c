/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802392AC
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802390D8 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429D0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004E800 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180067198 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ??0cancellation_token_source@pplx@@QEAA@XZ @ 0x180067AAC (--0cancellation_token_source@pplx@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A70E4 (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A7240 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0 @ 0x1800A72C0 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8__0.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A754C (_lambda_df74089869ae7ecb512fdcb150aae3e8_--__lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1800ADC50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x18022F838 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z @ 0x1802308EC (--$create_task@X@Concurrency@@YA-AV-$task@X@0@AEBV10@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x180231988 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180231A00 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180232524 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1802353AC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1802354A4 (-IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802388C0 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180238AC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOn.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D1B8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x180253318 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CPenWorkspaceExperienceManager::ShowExperienceView(pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  CPenWorkspaceExperienceManager *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  pplx::details::_RefCounterBase **v14; // rdi
  pplx::cancellation_token_source *v15; // rbx
  pplx::details::_RefCounterBase *v16; // rdi
  pplx::details::_RefCounterBase *v17; // r12
  pplx::details::_RefCounterBase *v18; // r14
  Concurrency::task_options *v19; // rbx
  _QWORD *v20; // rax
  __int64 task__lambda_df74089869ae7ecb512fdcb150aae3e8; // rax
  _QWORD *v22; // rbx
  int v23; // eax
  pplx::details::_RefCounterBase *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  pplx::details::_RefCounterBase *v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-B8h] BYREF
  pplx::details::_RefCounterBase *v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v30; // [rsp+68h] [rbp-98h]
  _BYTE v31[8]; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v32; // [rsp+78h] [rbp-88h]
  _BYTE v33[8]; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v34; // [rsp+88h] [rbp-78h]
  _QWORD v35[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[3]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v37[40]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[40]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AFF65,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
  {
    qword_18054AEB0 = SetWindowsHookExW(13, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook, 0LL, 0);
    hhk = SetWindowsHookExW(14, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook, 0LL, 0);
  }
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v6 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 1u);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CF,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v7) )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( *((_BYTE *)this + 652) )
  {
    v25 = 0LL;
    v27 = &v25;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v27);
    v11 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E3,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
      return v12;
    }
    v14 = this + 82;
    pplx::details::_CancellationTokenState::_Cancel(this[82]);
    v15 = pplx::cancellation_token_source::cancellation_token_source((pplx::cancellation_token_source *)&v28);
    if ( this + 82 != (pplx::details::_CancellationTokenState **)v15 )
    {
      if ( *v14 )
        pplx::details::_RefCounterBase::_Release(*v14);
      *v14 = 0LL;
      *v14 = *(pplx::details::_RefCounterBase **)v15;
      *(_QWORD *)v15 = 0LL;
    }
    if ( v28 )
      pplx::details::_RefCounterBase::_Release(v28);
    v16 = *v14;
    v24 = v16;
    if ( v16 == (pplx::details::_RefCounterBase *)2 )
    {
      v16 = 0LL;
      v24 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
    }
    else
    {
      v17 = v16;
      v18 = v16;
      if ( v16 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 2, 1u);
        v16 = v24;
      }
    }
    v19 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
    v20 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0(
            v35,
            (__int64)this,
            (const struct Microsoft::WRL::WeakRef *)&v25,
            (__int64 *)&v24);
    task__lambda_df74089869ae7ecb512fdcb150aae3e8 = Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___(
                                                      (__int64)v33,
                                                      (__int64)v20,
                                                      (__int64)v19);
    v22 = (_QWORD *)Concurrency::create_task<void>((__int64)v31, task__lambda_df74089869ae7ecb512fdcb150aae3e8);
    if ( v17 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 2, 1u);
      v16 = v24;
    }
    v26 = v16;
    Concurrency::task_options::task_options((__int64)v38, &v26);
    v23 = (unsigned int)lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0(
                          v36,
                          (__int64)this,
                          (const struct Microsoft::WRL::WeakRef *)&v25,
                          (__int64 *)&v24);
    Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(
      v22,
      (pplx::details::_RefCounterBase *)v29,
      v23,
      (__int64)v38);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)v36);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v38);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
    if ( v16 )
      pplx::details::_RefCounterBase::_Release(v16);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
  }
  return CSingleViewShellExperience::Show(this + 18, 0LL);
}
