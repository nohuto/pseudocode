/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034D210
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x18034AFA0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_18034AFA0.c)
 * Callees:
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000D110 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D530 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003ECA0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECE0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042534 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z @ 0x180349434 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 *     ??$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z @ 0x1803496E4 (--$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z @ 0x180349764 (--$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18034988C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18034A038 (--1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x18034ACB8 (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034BB98 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18034D870 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18034E2FC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18034E620 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18034EDB8 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18034EE44 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18034EF58 (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18034FE4C (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1803502A4 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18040F598 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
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
  __int64 v36; // rdx
  __int64 v37; // rcx
  ProjectionManagerTelemetry *v38; // rax
  __int64 v39; // rdi
  __int64 (__fastcall *v40)(__int64, HWND, __int64, __int64 *); // rbx
  __int64 *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  ProjectionManagerTelemetry *v44; // rax
  struct IAsyncCallback *v45; // rcx
  __int64 v46; // rcx
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v56[40]; // [rsp+80h] [rbp-80h] BYREF

  v55 = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v56,
    (__int64)"_DoProjectionTaskActivity");
  v56[0] = &ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v56,
    a2,
    (__int64)a3,
    (__int64)a4,
    a5,
    a6);
  v49 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, &v48, &v50, &v51, &v52);
  if ( MonitorFromWindow < 0 || a2 )
    goto LABEL_27;
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  MonitorFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v49);
  if ( MonitorFromWindow < 0 )
    goto LABEL_27;
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  if ( ProjectionManagerTelemetry::IsEnabled(v12) )
  {
    v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v13,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v14,
      L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
      CachedScreenMode);
  }
  if ( a5 && v55 && CachedScreenMode <= 1 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v13) )
    {
      v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v15,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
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
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v19,
        L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
        CachedScreenMode);
    }
  }
  if ( CachedScreenMode != 2 )
    goto LABEL_27;
  v20 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v21) )
  {
    v23 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v22,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v23,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
      v20);
  }
  if ( v20 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[71]>(L"CProjectionManager::_DoProjectionTask - failed"
                                                                           " to initiate mode change");
LABEL_26:
    v28 = 1;
    goto LABEL_28;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoProjectionTask - successf"
                                                                         "ully initiated mode change");
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, 0LL, a3, a4, &v48, &v50, &v51, &v52);
  if ( MonitorFromWindow >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
    *(_BYTE *)(a1 + 240) = 1;
    if ( a1 != -232 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 232));
    CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
    goto LABEL_26;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - Failed U"
                                                                         "I check after mode switch; reverting screen mode");
  v24 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v25) )
  {
    v27 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v26,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v27,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
      v24);
    v28 = 1;
  }
  else
  {
LABEL_27:
    v28 = 1;
    if ( MonitorFromWindow >= 0 )
    {
LABEL_28:
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v54);
      MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow((CProjectionManager *)a1, a4, &v54);
      if ( MonitorFromWindow < 0 )
        goto LABEL_51;
      if ( a2 )
      {
        v29 = a2 - 1;
        if ( !v29 )
        {
          v30 = CProjectionManager::_DoSwapDisplays(a1, v48, v50, v54, v51, v52);
          goto LABEL_34;
        }
        if ( v29 == 1 )
        {
          v30 = CProjectionManager::_DoStopProjecting(a1, v48, v50, 0LL);
LABEL_34:
          MonitorFromWindow = v30;
        }
LABEL_51:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v54);
        goto LABEL_52;
      }
      v31 = v49;
      v32 = *(void (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v49 + 24LL);
      v33 = ::MonitorFromWindow(a3, 1u);
      v32(v31, v33);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v49 + 56LL))(v49, a4);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v49 + 72LL))(v49, a3);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 40LL))(v49, v55);
      v35 = v51;
      v36 = 0LL;
      v53 = 0LL;
      if ( (v51 & 1) == 0 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v34) )
        {
          v38 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v37,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v38,
            L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
            a3);
        }
        v39 = *(_QWORD *)(a1 + 280);
        v40 = *(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v39 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
        MonitorFromWindow = v40(v39, a3, v48, &v53);
        if ( MonitorFromWindow < 0 )
          goto LABEL_50;
        v36 = v53;
      }
      if ( !v36 )
        v36 = v48;
      MonitorFromWindow = CProjectionManager::_DoStartProjecting(a1, v36, v50, v54, a5, v35, v52, v49);
      if ( MonitorFromWindow >= 0 && v53 )
      {
        v52 = 0LL;
        v41 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v52,
                            &v55);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v41);
        CProjectionManager::CTaskContext::GetCallback((RTL_SRWLOCK *)(a1 + 176), (struct IAsyncCallback **)v41);
        if ( v52
          && (*(int (__fastcall **)(_QWORD, __int64, HWND))(**(_QWORD **)(a1 + 280) + 64LL))(
               *(_QWORD *)(a1 + 280),
               v53,
               a3) >= 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v42) )
          {
            v44 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v43,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v44,
              L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. target hwnd: 0x%p",
              a3);
          }
          v28 = 0;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
      }
LABEL_50:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
      goto LABEL_51;
    }
  }
LABEL_52:
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
  if ( v28 )
  {
    v45 = *(struct IAsyncCallback **)(a1 + 184);
    if ( v45 )
      CProjectionManager::_s_NotifyCallback(v45, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 184));
  *(_BYTE *)(a1 + 192) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 176));
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v56,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v46 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::~_DoProjectionTaskActivity((ProjectionManagerTelemetry::_DoProjectionTaskActivity *)v56);
  return 0LL;
}
