/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18034E0B0
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034CCA0 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000D110 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D530 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800216B0 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x18034908C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18034931C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GP@$$CBG@Z @ 0x180349354 (--$TraceDbgMsg@AEAY0GP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GP@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180349B4C (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18034B9A4 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18034E8D4 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18034EECC (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18034F2D4 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  int Monitor; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  ProjectionManagerTelemetry *v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  struct IImmersiveApplication *v24; // rdx
  __int64 v25; // rcx
  ProjectionManagerTelemetry *v26; // rax
  __int64 v27; // rcx
  ProjectionManagerTelemetry *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  ProjectionManagerTelemetry *v31; // rax
  __int64 v32; // rcx
  ProjectionManagerTelemetry *v33; // rax
  struct IUnknown *v35; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v36; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v37[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"_DoSwapDisplaysActivity");
  v37[0] = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v37,
    a2,
    a3,
    a4,
    a5,
    a6);
  LODWORD(v35) = CProjectionManager::_GetCachedScreenMode(a1);
  v10 = (int)v35;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v37,
    (int *)&v35);
  if ( v10 != 3 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v11) )
    {
      v33 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v32,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v33, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_58;
  }
  v36 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a2 + 232LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v36);
  v13 = v12(a2, &v36);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v35 = 0LL;
    if ( a3 )
    {
      v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a3 + 232LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
      Monitor = v15(a3, &v35);
      v14 = Monitor;
      if ( Monitor < 0 )
      {
        v17 = 1145LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
        goto LABEL_49;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v35, (__int64)a4);
    }
    v18 = SHIsSameObject(v35, v36);
    if ( (a5 & 2) != 0 )
    {
      if ( (a6 & 2) != 0 )
      {
        if ( v18 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - ta"
                                                                                 "rget and anchor both visible on same mo"
                                                                                 "nitor; don't swap");
        }
        else
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v19) )
          {
            v28 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v27,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v28,
              L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
          }
          if ( a3 )
          {
            Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v36, 0);
            v14 = Monitor;
            if ( Monitor < 0 )
            {
              v17 = 1220LL;
              goto LABEL_48;
            }
          }
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v35, 1);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1222LL;
            goto LABEL_48;
          }
          if ( (a5 & 4) != 0 && a3 )
          {
            if ( ProjectionManagerTelemetry::IsEnabled(v29) )
            {
              v31 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                    v30,
                                                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v31,
                L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
            }
            (*(void (__fastcall **)(_QWORD *, struct IImmersiveApplication *))(**((_QWORD **)a1 + 35) + 24LL))(
              *((_QWORD **)a1 + 35),
              a3);
          }
        }
        goto LABEL_55;
      }
      if ( v18 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19) )
        {
          v26 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v25,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v26,
            L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
        }
        Monitor = CProjectionManager::_MoveToNextMonitor(a1, a2, (struct IImmersiveMonitor *)v36, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1188LL;
          goto LABEL_48;
        }
        if ( !a3 )
          goto LABEL_55;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v36, 0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1191LL;
          goto LABEL_48;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoSwapDisplays - mov"
                                                                                "e target to the anchor's display and max"
                                                                                "imize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v35, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1197LL;
          goto LABEL_48;
        }
        if ( !a3 )
          goto LABEL_55;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v36, 0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1200LL;
          goto LABEL_48;
        }
      }
      v22 = (__int64 *)*((_QWORD *)a1 + 35);
      v23 = *v22;
      v24 = a3;
    }
    else
    {
      if ( v18 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19) )
        {
          v21 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v20,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v21,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(a1, a3, (struct IImmersiveMonitor *)v35, 0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1163LL;
            goto LABEL_48;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v35, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1165LL;
          goto LABEL_48;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoSwapDisplays - mov"
                                                                                "e anchor to the target's display and max"
                                                                                "imize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v36, 0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1172LL;
            goto LABEL_48;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v35, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1174LL;
          goto LABEL_48;
        }
      }
      v22 = (__int64 *)*((_QWORD *)a1 + 35);
      v23 = *v22;
      v24 = a2;
    }
    (*(void (__fastcall **)(__int64 *, struct IImmersiveApplication *))(v23 + 24))(v22, v24);
LABEL_55:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v36);
LABEL_58:
    wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, 0);
    v14 = 0;
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x475,
    (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_49:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v36);
LABEL_59:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v37);
  return v14;
}
