/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180223B8C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802211A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802239B8 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000C46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x18000E884 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cancellation_token_source@pplx@@QEAA@XZ @ 0x180038A48 (--0cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1802180EC (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180219A40 (Concurrency--create_task__lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180219A70 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z @ 0x180219B68 (--$create_task@X@Concurrency@@YA-AV-$task@X@0@AEBV10@@Z.c)
 *     Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x180219CFC (Concurrency--task_void_--then__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x18021AE70 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18021AEE8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18021AF2C (_lambda_c6a7bd911fd69d4a446a52b36a580423_--__lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18021BC50 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18021FDBC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x18021FEB4 (-IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802230B8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023C678 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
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
  Concurrency::task_options *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  pplx::details::_RefCounterBase **v16; // rbx
  pplx::cancellation_token_source *v17; // rdi
  pplx::details::_RefCounterBase *v18; // rbx
  volatile signed __int32 *v19; // rdi
  Concurrency::task_options *v20; // r15
  _QWORD *v21; // rax
  __int64 *v22; // r15
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  pplx::details::_RefCounterBase *v24; // [rsp+38h] [rbp-C8h]
  pplx::details::_RefCounterBase *v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-B8h] BYREF
  pplx::details::_RefCounterBase *v27; // [rsp+50h] [rbp-B0h] BYREF
  pplx::details::_CancellationTokenState **v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29[2]; // [rsp+68h] [rbp-98h] BYREF
  pplx::details::_CancellationTokenState **v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v33; // [rsp+98h] [rbp-68h]
  _BYTE v34[8]; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v35; // [rsp+A8h] [rbp-58h]
  _BYTE v36[8]; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v39; // [rsp+C8h] [rbp-38h]
  _BYTE v40[40]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v41[40]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v42[40]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v43[32]; // [rsp+148h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AA7E4,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  qword_180556988 = SetWindowsHookExW(13, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook, 0LL, 0);
  hhk = SetWindowsHookExW(14, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook, 0LL, 0);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v6 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 1u);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3BD,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v7) )
  {
    v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v41);
    LOBYTE(v11) = 0;
    Concurrency::create_task__lambda_589231469dad17dcad3db4c4fe2fcdf3___(&v32, v11, (__int64)v10);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v41);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( *((_BYTE *)this + 652) )
  {
    v23 = 0LL;
    v26 = &v23;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v26);
    v13 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v12);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CA,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
      return v14;
    }
    v16 = this + 82;
    pplx::details::_CancellationTokenState::_Cancel(this[82]);
    v17 = pplx::cancellation_token_source::cancellation_token_source((pplx::cancellation_token_source *)&v27);
    if ( this + 82 != (pplx::details::_CancellationTokenState **)v17 )
    {
      if ( *v16 )
        pplx::details::_RefCounterBase::_Release(*v16);
      *v16 = 0LL;
      *v16 = *(pplx::details::_RefCounterBase **)v17;
      *(_QWORD *)v17 = 0LL;
    }
    if ( v27 )
      pplx::details::_RefCounterBase::_Release(v27);
    v18 = *v16;
    if ( v18 == (pplx::details::_RefCounterBase *)2 )
      v18 = 0LL;
    v24 = v18;
    v19 = (volatile signed __int32 *)((char *)v18 + 8);
    if ( v18 )
    {
      _InterlockedExchangeAdd(v19, 1u);
      v18 = v24;
    }
    v20 = Concurrency::task_options::task_options((Concurrency::task_options *)v42);
    v28 = this;
    v29[0] = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
    if ( v18 )
    {
      _InterlockedExchangeAdd(v19, 1u);
      v18 = v24;
    }
    v29[1] = (__int64)v18;
    v21 = Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___(&v38, (__int64)&v28, (__int64)v20);
    v22 = (__int64 *)Concurrency::create_task<void>((__int64)v36, (__int64)v21);
    if ( v18 )
    {
      _InterlockedExchangeAdd(v19, 1u);
      v18 = v24;
    }
    v25 = v18;
    Concurrency::task_options::task_options((__int64)v40, &v25);
    v30 = this;
    v31[0] = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
    if ( v18 )
    {
      _InterlockedExchangeAdd(v19, 1u);
      v18 = v24;
    }
    v31[1] = (__int64)v18;
    Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___(
      v22,
      (pplx::details::_RefCounterBase *)v34,
      (int)&v30,
      (__int64)v40);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_((__int64)&v30);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v40);
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    if ( v39 )
      std::_Ref_count_base::_Decref(v39);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v42);
    if ( v18 )
      pplx::details::_RefCounterBase::_Release(v18);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
  }
  return CSingleViewShellExperience::Show(this + 18, 0LL);
}
