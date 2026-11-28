/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180353F30
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x180351D80 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_180351D80.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180008A38 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008C20 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180037AE8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18004ACE8 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18004AD0C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z @ 0x180350110 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 *     ??$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z @ 0x1803503B0 (--$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z @ 0x180350430 (--$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x180350558 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350CE4 (--1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180351A98 (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180352980 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180354590 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180354FA0 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035529C (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x180355A34 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180355AC0 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180355BD4 (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x180356ABC (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x180356F0C (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18040C6D8 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        __int64 a5,
        __int64 a6)
{
  int MonitorFromWindow; // edi
  unsigned int CachedScreenMode; // esi
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  ProjectionManagerTelemetry *v19; // rax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  ProjectionManagerTelemetry *v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // rcx
  ProjectionManagerTelemetry *v27; // rax
  char v28; // si
  unsigned int v29; // ebx
  int v30; // eax
  __int64 v31; // rbx
  void (__fastcall *v32)(__int64, HMONITOR); // rdi
  HMONITOR v33; // rax
  __int64 v34; // rcx
  int v35; // r12d
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  __int64 v40; // rsi
  __int64 (__fastcall *v41)(__int64, HWND, __int64, __int64 *); // rdi
  __int64 *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  ProjectionManagerTelemetry *v45; // rax
  struct IAsyncCallback *v46; // rcx
  __int64 v47; // rcx
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v55; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v57[40]; // [rsp+80h] [rbp-80h] BYREF

  v56 = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v57,
    (__int64)"_DoProjectionTaskActivity");
  v57[0] = &ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v57,
    a2,
    (__int64)a3,
    (__int64)a4,
    a5,
    a6);
  v49 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, &v51, &v50, &v52, &v53);
  if ( MonitorFromWindow >= 0 && !a2 )
  {
    MonitorFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v49);
    if ( MonitorFromWindow >= 0 )
    {
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
      if ( ProjectionManagerTelemetry::IsEnabled(v12) )
      {
        v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v13,
                                              _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v14,
          L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
          CachedScreenMode);
      }
      if ( a5 && v56 && CachedScreenMode <= 1 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v13) )
        {
          v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v15,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v16,
            L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
        CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
        if ( ProjectionManagerTelemetry::IsEnabled(v17) )
        {
          v19 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v18,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v19,
            L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
            CachedScreenMode);
        }
      }
      if ( CachedScreenMode == 2 )
      {
        v20 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        if ( ProjectionManagerTelemetry::IsEnabled(v21) )
        {
          v23 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v22,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v23,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v20);
        }
        if ( v20 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[71]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "failed to initiate mode change");
          goto LABEL_24;
        }
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoProjectionTask - su"
                                                                               "ccessfully initiated mode change");
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
        MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                              a1,
                              0LL,
                              a3,
                              a4,
                              &v51,
                              &v50,
                              &v52,
                              &v53);
        if ( MonitorFromWindow >= 0 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
          *(_BYTE *)(a1 + 240) = 1;
          if ( a1 != -232 )
            ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 232));
          CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
LABEL_24:
          v55 = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v55);
          MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow((CProjectionManager *)a1, a4, &v55);
          v28 = 1;
          if ( MonitorFromWindow < 0 )
            goto LABEL_48;
          if ( a2 )
          {
            v29 = a2 - 1;
            if ( !v29 )
            {
              v30 = CProjectionManager::_DoSwapDisplays(a1, v51, v50, v55, v52, v53);
              goto LABEL_31;
            }
            if ( v29 == 1 )
            {
              v30 = CProjectionManager::_DoStopProjecting(a1, v51, v50, 0LL);
LABEL_31:
              MonitorFromWindow = v30;
            }
LABEL_48:
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v55);
            goto LABEL_49;
          }
          v31 = v49;
          v32 = *(void (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v49 + 24LL);
          v33 = ::MonitorFromWindow(a3, 1u);
          v32(v31, v33);
          (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v49 + 56LL))(v49, a4);
          (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v49 + 72LL))(v49, a3);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 40LL))(v49, v56);
          v35 = v52;
          v36 = 0LL;
          v37 = v51;
          v54 = 0LL;
          if ( (v52 & 1) == 0 )
          {
            if ( ProjectionManagerTelemetry::IsEnabled(v34) )
            {
              v39 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                    v38,
                                                    _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v39,
                L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
                a3);
            }
            v40 = *(_QWORD *)(a1 + 280);
            v41 = *(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v40 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
            MonitorFromWindow = v41(v40, a3, v37, &v54);
            v28 = 1;
            if ( MonitorFromWindow < 0 )
              goto LABEL_47;
            v36 = v54;
          }
          if ( v36 )
            v37 = v36;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(a1, v37, v50, v55, a5, v35, v53, v49);
          v28 = 1;
          if ( MonitorFromWindow >= 0 && v54 )
          {
            v53 = 0LL;
            v42 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v53, &v56);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v42);
            CProjectionManager::CTaskContext::GetCallback((RTL_SRWLOCK *)(a1 + 176), (struct IAsyncCallback **)v42);
            if ( v53
              && (*(int (__fastcall **)(_QWORD, __int64, HWND))(**(_QWORD **)(a1 + 280) + 64LL))(
                   *(_QWORD *)(a1 + 280),
                   v54,
                   a3) >= 0 )
            {
              if ( ProjectionManagerTelemetry::IsEnabled(v43) )
              {
                v45 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v44,
                                                      _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v45,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  a3);
              }
              v28 = 0;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
          }
LABEL_47:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
          goto LABEL_48;
        }
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - Fa"
                                                                               "iled UI check after mode switch; reverting screen mode");
        v24 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
        if ( ProjectionManagerTelemetry::IsEnabled(v25) )
        {
          v27 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v26,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v27,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
            v24);
        }
      }
    }
  }
  v28 = 1;
  if ( MonitorFromWindow >= 0 )
    goto LABEL_24;
LABEL_49:
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
  if ( v28 )
  {
    v46 = *(struct IAsyncCallback **)(a1 + 184);
    if ( v46 )
      CProjectionManager::_s_NotifyCallback(v46, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 184));
  *(_BYTE *)(a1 + 192) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 176));
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v57,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  v47 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::~_DoProjectionTaskActivity((ProjectionManagerTelemetry::_DoProjectionTaskActivity *)v57);
  return 0LL;
}
