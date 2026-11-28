/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803DBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180070CAC (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_TIMER a3)
{
  __int64 v3; // rax
  BOOL v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 1;
  v3 = *((_QWORD *)a2 + 13);
  v10 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(v3 + 48))(a2 + 104, &v9, &v10);
  *((_DWORD *)a2 + 150) = v9;
  *((_DWORD *)a2 + 151) = v10;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 580));
  *((_DWORD *)a2 + 147) = *((_DWORD *)a2 + 148);
  v5 = *((_DWORD *)a2 + 48) == 1;
  *((_DWORD *)a2 + 149) = -1;
  *((_DWORD *)a2 + 148) = v5;
  if ( TabletModeControllerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v7,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v8,
      *((_DWORD *)a2 + 145),
      *((_DWORD *)a2 + 146),
      *((_DWORD *)a2 + 147),
      *((_DWORD *)a2 + 148),
      *((_DWORD *)a2 + 149),
      *((_DWORD *)a2 + 150),
      *((_DWORD *)a2 + 151));
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
