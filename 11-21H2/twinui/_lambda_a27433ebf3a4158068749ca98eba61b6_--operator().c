/*
 * XREFs of _lambda_a27433ebf3a4158068749ca98eba61b6_::operator() @ 0x1803D9700
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6___::Run @ 0x1803DB3F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6___--Run.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800134EC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800213E0 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180032C28 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048618 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180048618.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180070D20 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180098770 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180098798 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D92E8 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803DACE0 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803DB6D4 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_a27433ebf3a4158068749ca98eba61b6_::operator()(unsigned int *a1)
{
  int v2; // ebp
  int v3; // r8d
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  DWORD v8; // edx
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // [rsp+40h] [rbp-168h] BYREF
  int v16[3]; // [rsp+44h] [rbp-164h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SetMode");
  v2 = a1[1];
  v3 = *a1;
  v17[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v17, v2, v3);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v4 = *((_QWORD *)a1 + 2);
  v5 = TabletModeController::SetWindowManagement(v4, *a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(v4, *a1, v2);
    TabletModeController::SaveMode(v7, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(v4, *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v17,
      v8);
    v16[0] = 1;
    v15 = 1;
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)(v4 + 104) + 48LL))(v4 + 104, v16, &v15);
    v9 = v15;
    *(_DWORD *)(v4 + 600) = v16[0];
    *(_DWORD *)(v4 + 604) = v9;
    *(_DWORD *)(v4 + 588) = *(_DWORD *)(v4 + 592);
    v10 = *a1 == 1;
    *(_DWORD *)(v4 + 596) = v2;
    *(_DWORD *)(v4 + 592) = v10;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(v4 + 580));
    if ( TabletModeControllerTelemetry::IsEnabled(v11) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v13,
        *(_DWORD *)(v4 + 580),
        *(_DWORD *)(v4 + 584),
        *(_DWORD *)(v4 + 588),
        *(_DWORD *)(v4 + 592),
        *(_DWORD *)(v4 + 596),
        *(_DWORD *)(v4 + 600),
        *(_DWORD *)(v4 + 604));
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B5,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(v17);
  return v6;
}
