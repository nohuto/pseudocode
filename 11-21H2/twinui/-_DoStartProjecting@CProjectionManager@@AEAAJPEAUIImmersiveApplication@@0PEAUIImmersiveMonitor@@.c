/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180354590
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180353F30 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180008A38 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008C20 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180017340 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18003581C (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180037AE8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18004ACE8 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18004AD0C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1803502C8 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z @ 0x180350378 (--$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z @ 0x180350430 (--$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FP@$$CBG@Z @ 0x1803504E8 (--$TraceDbgMsg@AEAY0FP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z @ 0x180350520 (--$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350D10 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_8fc330a19259f25c3156de94202097b2_::operator() @ 0x180350DC0 (_lambda_8fc330a19259f25c3156de94202097b2_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180350FC0 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803518E0 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x180352AB0 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180355AC0 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180355D34 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180355F44 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803560B8 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803564B8 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x180356FCC (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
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
  int ViewForApplication; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, HMONITOR, struct IImmersiveMonitor **); // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  ProjectionManagerTelemetry *v21; // rax
  HMONITOR v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  ProjectionManagerTelemetry *v25; // rax
  struct IUnknown *v26; // rbx
  IUnknown **v27; // rax
  struct IApplicationView **v28; // r9
  struct IImmersiveMonitor *v29; // rbx
  __int64 (__fastcall *v30)(struct IImmersiveMonitor *, GUID *, struct IImmersiveMonitor **); // rdi
  int v31; // eax
  int v32; // edi
  __int64 v33; // rcx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rdi
  int Monitor; // eax
  __int64 v36; // rdx
  struct IImmersiveMonitor *v37; // rcx
  __int64 v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  int PrimaryMonitor; // eax
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 (__fastcall *v43)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **); // rdi
  __int64 (__fastcall *v44)(struct IImmersiveApplication *, struct IImmersiveMonitor **); // rdi
  char v45; // di
  __int64 (__fastcall *v46)(struct IImmersiveApplication *, struct IImmersiveMonitor **); // rdi
  __int64 *v47; // rcx
  int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  ProjectionManagerTelemetry *v52; // rax
  __int64 (__fastcall *v53)(struct IImmersiveApplication *, struct IImmersiveMonitor **); // rdi
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rdx
  int v57; // eax
  struct IImmersiveMonitor *v59; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v60; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v62; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v63; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR v64; // [rsp+68h] [rbp-98h] BYREF
  int v65; // [rsp+70h] [rbp-90h] BYREF
  struct IProjectionContext *v66; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v67[3]; // [rsp+80h] [rbp-80h] BYREF
  char v68; // [rsp+98h] [rbp-68h]
  _QWORD v69[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v66 = a8;
  v62 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v69,
    (__int64)"_DoStartProjectingActivity");
  v69[0] = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v69,
    a2,
    (struct IImmersiveApplication *)v62,
    a4,
    a5,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v66 + 88LL))(v66, a2);
  v63 = 0LL;
  if ( !a5 )
    goto LABEL_11;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId(a5, &v64);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v12) )
    {
      v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v15,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v16,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v17 = *(_QWORD *)(a1 + 272);
    v18 = *(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v63);
    HMONITORFromDeviceId = v18(v17, v64, &v63);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 941LL;
      goto LABEL_8;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v19) )
    {
      v21 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v20,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v21,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v22 = 0LL;
    v64 = 0LL;
    if ( !v62 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    if ( (int)CProjectingAppList::GetAndRemove(
                (RTL_SRWLOCK *)(a1 + 200),
                (struct IImmersiveApplication *)v62,
                (struct IImmersiveApplication **)&v64) >= 0 )
    {
      v22 = v64;
      if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v64, (struct IUnknown *)a2) )
        goto LABEL_24;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
LABEL_23:
      v22 = v64;
LABEL_24:
      v67[1] = a1;
      v67[0] = &v62;
      v67[2] = &v66;
      LODWORD(v61) = CProjectionManager::_GetCachedScreenMode(a1);
      v32 = v61;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (__int64)v69,
        (int *)&v61);
      if ( v32 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66]>(L"CProjectionManager::_DoStartProjecting - i"
                                                                               "n multi-mon extend mode");
        v60 = 0LL;
        if ( v62 )
        {
          Release = v62->__vftable[9].Release;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v60);
          Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))Release)(v62, &v60);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v36 = 995LL;
LABEL_62:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v36,
              (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
LABEL_73:
            v47 = (__int64 *)&v60;
LABEL_74:
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v47);
LABEL_83:
            v68 = 0;
            lambda_8fc330a19259f25c3156de94202097b2_::operator()((__int64)v67);
            goto LABEL_104;
          }
          Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v60 + 56LL))(v60, &v65);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v36 = 996LL;
            goto LABEL_62;
          }
          v37 = v63;
          LODWORD(v61) = 0;
          if ( v65 )
          {
            if ( !v63 )
              goto LABEL_52;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v63 + 56LL))(
                        v63,
                        &v61);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v36 = 1021LL;
              goto LABEL_62;
            }
            if ( (_DWORD)v61 )
            {
              v42 = *(_QWORD *)(a1 + 272);
              v59 = 0LL;
              v43 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v42 + 104LL);
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
              PrimaryMonitor = v43(v42, 1LL, v60, &v59);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1028LL;
                goto LABEL_72;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v62,
                                 v59,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1029LL;
                goto LABEL_72;
              }
LABEL_49:
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v60);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v59);
              v60 = v59;
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
            }
          }
          else
          {
            if ( !v63 )
              goto LABEL_108;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v63 + 56LL))(
                        v63,
                        &v61);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v36 = 1003LL;
              goto LABEL_62;
            }
            if ( !(_DWORD)v61 )
            {
LABEL_108:
              if ( ProjectionManagerTelemetry::IsEnabled((__int64)v37) )
              {
                v39 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v38,
                                                      _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v39,
                  L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
              }
              v59 = 0LL;
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v59);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1010LL;
LABEL_72:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v41,
                  (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  (const char *)(unsigned int)PrimaryMonitor);
                Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
                goto LABEL_73;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v62,
                                 v59,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1011LL;
                goto LABEL_72;
              }
              goto LABEL_49;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v60, (__int64)a4);
        }
        if ( v63 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay != nullptr");
          v59 = 0LL;
          v46 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
          PrimaryMonitor = v46(a2, &v59);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v41 = 1072LL;
            goto LABEL_72;
          }
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v59 + 96LL))(
                             v59,
                             v63,
                             &v61);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v41 = 1074LL;
            goto LABEL_72;
          }
          if ( (_DWORD)v61 )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v41 = 1078LL;
              goto LABEL_72;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[96]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - specifiedTargetDisplay move view t"
                                                                                   "o the target display");
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v63, 1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v41 = 1083LL;
              goto LABEL_72;
            }
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
LABEL_76:
          if ( v62 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[95]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - pGlomAnchor != nullptr => StealFor"
                                                                                   "egroundActivateGlom");
            v48 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 280) + 24LL))(
                    *(_QWORD *)(a1 + 280),
                    v62);
            if ( v48 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x443,
                (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (const char *)(unsigned int)v48);
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v60);
          goto LABEL_80;
        }
LABEL_52:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[75]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_60;
        v59 = 0LL;
        v44 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
        PrimaryMonitor = v44(a2, &v59);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v41 = 1049LL;
          goto LABEL_72;
        }
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v59 + 56LL))(
                           v59,
                           &v65);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v41 = 1050LL;
          goto LABEL_72;
        }
        v45 = -(v65 != 0);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
        if ( (v45 & 1) != 0 )
        {
LABEL_60:
          Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v60, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v36 = 1059LL;
            goto LABEL_62;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v36 = 1063LL;
            goto LABEL_62;
          }
        }
        goto LABEL_76;
      }
      if ( ProjectionManagerTelemetry::IsEnabled(v33) )
      {
        v52 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v51,
                                              _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(v52, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( v63 )
      {
        v59 = 0LL;
        v53 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
        v54 = v53(a2, &v59);
        ViewForApplication = v54;
        if ( v54 < 0 )
        {
          v55 = (unsigned int)v54;
          v56 = 1102LL;
LABEL_93:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v56,
            (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)v55);
          v47 = (__int64 *)&v59;
          goto LABEL_74;
        }
        v57 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v59 + 96LL))(
                v59,
                v63,
                &v61);
        ViewForApplication = v57;
        if ( v57 < 0 )
        {
          v55 = (unsigned int)v57;
          v56 = 1104LL;
          goto LABEL_93;
        }
        if ( !(_DWORD)v61 )
        {
          ViewForApplication = -2147023728;
          v56 = 1105LL;
          v55 = 2147943568LL;
          goto LABEL_93;
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v59);
      }
      v49 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
      ViewForApplication = v49;
      if ( v49 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v49 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                      *(_QWORD *)(a1 + 280),
                      a2),
              ViewForApplication = v49,
              v49 >= 0) )
        {
LABEL_80:
          v49 = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 200), v66);
          ViewForApplication = v49;
          if ( v49 >= 0 )
          {
            if ( v22 && v62 )
              (*(void (__fastcall **)(_QWORD, HMONITOR))(**(_QWORD **)(a1 + 280) + 56LL))(*(_QWORD *)(a1 + 280), v22);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)v69,
              0);
            ViewForApplication = 0;
            goto LABEL_104;
          }
          v50 = 1118LL;
          goto LABEL_82;
        }
        v50 = 1113LL;
      }
      else
      {
        v50 = 1109LL;
      }
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v50,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v49);
      goto LABEL_83;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v23) )
    {
      v25 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v24,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v25,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v60 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
    v26 = v62;
    v27 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 + 32, &v61);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *v27,
                           v26,
                           (struct IImmersiveApplication *)&v60,
                           v28);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v61);
    if ( ViewForApplication >= 0 )
    {
      v29 = v60;
      v59 = 0LL;
      v30 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v60 + 104LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      v31 = v30(v29, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v59);
      ViewForApplication = v31;
      if ( v31 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveMonitor *))(*(_QWORD *)v66 + 104LL))(
          v66,
          v59);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C6,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C3,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
LABEL_104:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    goto LABEL_105;
  }
  v14 = 938LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)HMONITORFromDeviceId);
LABEL_105:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v63);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)v69);
  return (unsigned int)ViewForApplication;
}
