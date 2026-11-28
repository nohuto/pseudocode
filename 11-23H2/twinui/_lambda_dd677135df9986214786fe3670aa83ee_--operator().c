/*
 * XREFs of _lambda_dd677135df9986214786fe3670aa83ee_::operator() @ 0x1800C2628
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::Run @ 0x1800C29D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___--Run.c)
 * Callees:
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18001768C (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017868 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017984 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800210D0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039EBC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180039EBC.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C16C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6D8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411C8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005C5DC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089B1C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800926D8 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D67D0 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803D78A4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D8078 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_dd677135df9986214786fe3670aa83ee_::operator()(unsigned int *a1)
{
  int v2; // ebp
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+40h] [rbp-168h] BYREF
  int v13[3]; // [rsp+44h] [rbp-164h] BYREF
  _QWORD v14[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"SetMode");
  v14[0] = &TabletModeControllerTelemetry::SetMode::`vftable';
  v2 = a1[1];
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v14, v2, *a1);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v3 = *((_QWORD *)a1 + 2);
  v4 = TabletModeController::SetWindowManagement(v3, *a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry((_BYTE *)v3, *a1, v2);
    TabletModeController::SaveMode(v6, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(v3, *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v14,
      v7);
    v13[0] = 1;
    v12 = 1;
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)(v3 + 104) + 48LL))(v3 + 104, v13, &v12);
    v8 = v12;
    *(_DWORD *)(v3 + 600) = v13[0];
    *(_DWORD *)(v3 + 604) = v8;
    *(_DWORD *)(v3 + 588) = *(_DWORD *)(v3 + 592);
    *(_DWORD *)(v3 + 592) = *a1 == 1;
    *(_DWORD *)(v3 + 596) = v2;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(v3 + 580));
    if ( TabletModeControllerTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v10,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        *(unsigned int *)(v3 + 600),
        *(_DWORD *)(v3 + 580),
        *(_DWORD *)(v3 + 584),
        *(_DWORD *)(v3 + 588),
        *(_DWORD *)(v3 + 592),
        *(_DWORD *)(v3 + 596),
        *(_DWORD *)(v3 + 600),
        *(_DWORD *)(v3 + 604));
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EB,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v14);
  return v5;
}
