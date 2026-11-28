/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180116C30
 * Callers:
 *     <none>
 * Callees:
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C16C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6D8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089B1C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x18009140C (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_TIMER a3)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 1;
  v8 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)a2 + 13) + 48LL))(a2 + 104, &v7, &v8);
  *((_DWORD *)a2 + 150) = v7;
  *((_DWORD *)a2 + 151) = v8;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 580));
  *((_DWORD *)a2 + 147) = *((_DWORD *)a2 + 148);
  *((_DWORD *)a2 + 148) = *((_DWORD *)a2 + 48) == 1;
  *((_DWORD *)a2 + 149) = -1;
  v5 = wil::details::static_lazy<TabletModeControllerTelemetry>::get(
         v4,
         (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v5, 0) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)a2 + 150),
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
