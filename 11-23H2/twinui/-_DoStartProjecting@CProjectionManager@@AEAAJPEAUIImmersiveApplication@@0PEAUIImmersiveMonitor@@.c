/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18034D300
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034CCA0 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180004734 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000D110 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D530 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001ABF0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800216B0 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x18034908C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z @ 0x18034913C (--$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z @ 0x1803491F4 (--$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FP@$$CBG@Z @ 0x1803492AC (--$TraceDbgMsg@AEAY0FP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z @ 0x1803492E4 (--$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___ @ 0x180349A24 (wil--details--ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___--_ScopeExitFn__lambda_f6c2.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180349AF4 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180349DA0 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18034A590 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18034B750 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18034E8D4 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18034EB48 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18034ED58 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18034EECC (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18034F2D4 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x18034FDF4 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        struct IProjectionContext *a8)
{
  int HMONITORFromDeviceId; // eax
  __int64 v12; // rcx
  int ViewForApplication; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, HMONITOR, struct IImmersiveMonitor **); // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  ProjectionManagerTelemetry *v21; // rax
  struct IUnknown *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  ProjectionManagerTelemetry *v25; // rax
  struct IUnknown *v26; // rbx
  IUnknown **v27; // rax
  struct IApplicationView **v28; // r9
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, GUID *, HMONITOR *); // rdi
  int v31; // eax
  int v32; // edi
  __int64 v33; // rcx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rdi
  int Monitor; // edi
  __int64 v36; // rdx
  __int64 *v37; // rcx
  struct IImmersiveMonitor *v38; // rcx
  __int64 v39; // rcx
  ProjectionManagerTelemetry *v40; // rax
  __int64 v41; // rdx
  __int64 *v42; // rcx
  struct IImmersiveMonitor *v43; // rax
  __int64 *v44; // rcx
  __int64 v45; // rsi
  __int64 (__fastcall *v46)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **); // rdi
  __int64 v47; // rdx
  __int64 (__fastcall *v48)(struct IImmersiveApplication *, __int64 *); // rdi
  __int64 v49; // rdx
  char v50; // di
  __int64 (__fastcall *v51)(struct IImmersiveApplication *, __int64 *); // rdi
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  ProjectionManagerTelemetry *v56; // rax
  __int64 (__fastcall *v57)(struct IImmersiveApplication *, __int64 *); // rdi
  __int64 v58; // rdx
  struct IUnknown *v60; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v61; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v62; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveMonitor *v63; // [rsp+58h] [rbp-A8h] BYREF
  int CachedScreenMode; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveMonitor *v65; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveMonitor *v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+78h] [rbp-88h] BYREF
  __int64 v68; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+88h] [rbp-78h] BYREF
  __int64 v70; // [rsp+90h] [rbp-70h] BYREF
  HMONITOR v71; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v73[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C8h] [rbp-38h] BYREF
  struct IProjectionContext *v76; // [rsp+D0h] [rbp-30h] BYREF
  int v77; // [rsp+D8h] [rbp-28h] BYREF
  int v78; // [rsp+DCh] [rbp-24h] BYREF
  _QWORD v79[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v76 = a8;
  v62 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v79,
    (__int64)"_DoStartProjectingActivity");
  v79[0] = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v79,
    a2,
    (struct IImmersiveApplication *)v62,
    a4,
    a5,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v76 + 88LL))(v76, a2);
  v63 = 0LL;
  if ( a5 )
  {
    HMONITORFromDeviceId = GetHMONITORFromDeviceId(a5, &v71);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 937LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)HMONITORFromDeviceId);
      goto LABEL_111;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v12) )
    {
      v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v15,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v16,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v17 = *(_QWORD *)(a1 + 272);
    v18 = *(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v63);
    HMONITORFromDeviceId = v18(v17, v71, &v63);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 940LL;
      goto LABEL_8;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v19) )
    {
      v21 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v20,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v21,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
  }
  v22 = 0LL;
  v60 = 0LL;
  if ( v62 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
    if ( (int)CProjectingAppList::GetAndRemove(
                (RTL_SRWLOCK *)(a1 + 200),
                (struct IImmersiveApplication *)v62,
                (struct IImmersiveApplication **)&v60) >= 0 )
    {
      v22 = v60;
      if ( !(unsigned int)SHIsSameObject(v60, (struct IUnknown *)a2) )
        goto LABEL_25;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
      goto LABEL_24;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v23) )
    {
      v25 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v24,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v25,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v72 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v72);
    v26 = v62;
    v27 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 + 32, &v68);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *v27,
                           v26,
                           (struct IImmersiveApplication *)&v72,
                           v28);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v68);
    if ( ViewForApplication >= 0 )
    {
      v29 = v72;
      v71 = 0LL;
      v30 = *(__int64 (__fastcall **)(__int64, GUID *, HMONITOR *))(*(_QWORD *)v72 + 104LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
      v31 = v30(v29, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v71);
      ViewForApplication = v31;
      if ( v31 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, HMONITOR))(*(_QWORD *)v76 + 104LL))(v76, v71);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v72);
LABEL_24:
        v22 = v60;
        goto LABEL_25;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C5,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C2,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v72);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
    goto LABEL_111;
  }
LABEL_25:
  v73[1] = a1;
  v73[0] = &v62;
  v74 = 1;
  v73[2] = &v76;
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  v32 = CachedScreenMode;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v79,
    &CachedScreenMode);
  if ( v32 == 3 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66]>(L"CProjectionManager::_DoStartProjecting - in mu"
                                                                           "lti-mon extend mode");
    v61 = 0LL;
    if ( v62 )
    {
      Release = v62->__vftable[9].Release;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v61);
      Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))Release)(v62, &v61);
      if ( Monitor < 0 )
      {
        v36 = 994LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v36,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
LABEL_30:
        v37 = (__int64 *)&v61;
LABEL_31:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v37);
LABEL_32:
        wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___((__int64)v73);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
        ViewForApplication = Monitor;
        goto LABEL_111;
      }
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v61 + 56LL))(v61, &v69);
      if ( Monitor < 0 )
      {
        v36 = 995LL;
        goto LABEL_29;
      }
      v38 = v63;
      if ( v69 )
      {
        CachedScreenMode = 0;
        if ( !v63 )
        {
LABEL_62:
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay == nullptr");
          if ( (a6 & 2) == 0 )
            goto LABEL_71;
          v68 = 0LL;
          v48 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v68);
          Monitor = v48(a2, &v68);
          if ( Monitor < 0 )
          {
            v49 = 1048LL;
LABEL_65:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v49,
              (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
            v42 = &v68;
            goto LABEL_45;
          }
          Monitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v68 + 56LL))(v68, &v69);
          if ( Monitor < 0 )
          {
            v49 = 1049LL;
            goto LABEL_65;
          }
          v50 = -(v69 != 0);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v68);
          if ( (v50 & 1) != 0 )
          {
LABEL_71:
            Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v61, 1);
            if ( Monitor < 0 )
            {
              v36 = 1058LL;
              goto LABEL_29;
            }
          }
          else
          {
            Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            if ( Monitor < 0 )
            {
              v36 = 1062LL;
              goto LABEL_29;
            }
          }
          goto LABEL_84;
        }
        Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v63 + 56LL))(
                    v63,
                    &CachedScreenMode);
        if ( Monitor < 0 )
        {
          v36 = 1020LL;
          goto LABEL_29;
        }
        if ( CachedScreenMode )
        {
          v45 = *(_QWORD *)(a1 + 272);
          v66 = 0LL;
          v46 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v45 + 104LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v66);
          Monitor = v46(v45, 1LL, v61, &v66);
          if ( Monitor >= 0 )
          {
            Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                        (CProjectionManager *)a1,
                        (struct IImmersiveApplication *)v62,
                        v66,
                        0);
            if ( Monitor >= 0 )
            {
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v61);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v66);
              v43 = v66;
              v44 = (__int64 *)&v66;
LABEL_59:
              v61 = v43;
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v44);
              goto LABEL_61;
            }
            v47 = 1028LL;
          }
          else
          {
            v47 = 1027LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v47,
            (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)(unsigned int)Monitor);
          v42 = (__int64 *)&v66;
          goto LABEL_45;
        }
      }
      else
      {
        v75 = 0;
        if ( !v63 )
          goto LABEL_114;
        Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v63 + 56LL))(v63, &v75);
        if ( Monitor < 0 )
        {
          v36 = 1002LL;
          goto LABEL_29;
        }
        if ( !v75 )
        {
LABEL_114:
          if ( ProjectionManagerTelemetry::IsEnabled((__int64)v38) )
          {
            v40 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v39,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v40,
              L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
          }
          v65 = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v65);
          Monitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v65);
          if ( Monitor < 0 )
          {
            v41 = 1009LL;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v41,
              (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
            v42 = (__int64 *)&v65;
LABEL_45:
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v42);
            goto LABEL_30;
          }
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                      (CProjectionManager *)a1,
                      (struct IImmersiveApplication *)v62,
                      v65,
                      0);
          if ( Monitor < 0 )
          {
            v41 = 1010LL;
            goto LABEL_44;
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v61);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v65);
          v43 = v65;
          v44 = (__int64 *)&v65;
          goto LABEL_59;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v61, (__int64)a4);
    }
LABEL_61:
    if ( !v63 )
      goto LABEL_62;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoStartProjecting - speci"
                                                                           "fiedTargetDisplay != nullptr");
    v67 = 0LL;
    v51 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v67);
    Monitor = v51(a2, &v67);
    if ( Monitor >= 0 )
    {
      Monitor = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)v67 + 96LL))(
                  v67,
                  v63,
                  &v77);
      if ( Monitor >= 0 )
      {
        if ( v77 )
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
          if ( Monitor < 0 )
          {
            v52 = 1077LL;
            goto LABEL_75;
          }
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[96]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay move view to th"
                                                                                 "e target display");
          Monitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v63, 1);
          if ( Monitor < 0 )
          {
            v52 = 1082LL;
            goto LABEL_75;
          }
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v67);
LABEL_84:
        if ( v62 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[95]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " pGlomAnchor != nullptr => StealForegroundActivateGlom");
          v53 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 280) + 24LL))(
                  *(_QWORD *)(a1 + 280),
                  v62);
          if ( v53 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x442,
              (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)v53);
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v61);
        goto LABEL_88;
      }
      v52 = 1073LL;
    }
    else
    {
      v52 = 1071LL;
    }
LABEL_75:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v52,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Monitor);
    v42 = &v67;
    goto LABEL_45;
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v33) )
  {
    v56 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v55,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v56, L"CProjectionManager::_DoStartProjecting - single monitor case");
  }
  if ( v63 )
  {
    v70 = 0LL;
    v57 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v70);
    Monitor = v57(a2, &v70);
    if ( Monitor < 0 )
    {
      v58 = 1101LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v58,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)Monitor);
      v37 = &v70;
      goto LABEL_31;
    }
    Monitor = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)v70 + 96LL))(
                v70,
                v63,
                &v78);
    if ( Monitor < 0 )
    {
      v58 = 1103LL;
      goto LABEL_95;
    }
    if ( !v78 )
    {
      ViewForApplication = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x450,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)0x80070490LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v70);
      wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___((__int64)v73);
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v70);
  }
  Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
  if ( Monitor < 0 )
  {
    v54 = 1108LL;
    goto LABEL_103;
  }
  if ( (a6 & 2) == 0 )
  {
    Monitor = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                *(_QWORD *)(a1 + 280),
                a2);
    if ( Monitor < 0 )
    {
      v54 = 1112LL;
      goto LABEL_103;
    }
  }
LABEL_88:
  Monitor = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 200), v76);
  if ( Monitor < 0 )
  {
    v54 = 1117LL;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v54,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Monitor);
    goto LABEL_32;
  }
  if ( v22 && v62 )
    (*(void (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 280) + 56LL))(*(_QWORD *)(a1 + 280), v22);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v79, 0);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
  ViewForApplication = 0;
LABEL_111:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v63);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)v79);
  return (unsigned int)ViewForApplication;
}
