/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::s_TelemetryTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 1;
  v8 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)Context + 13) + 48LL))(Context + 104, &v7, &v8);
  *((_DWORD *)Context + 150) = v7;
  *((_DWORD *)Context + 151) = v8;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(Context + 580));
  *((_DWORD *)Context + 147) = *((_DWORD *)Context + 148);
  *((_DWORD *)Context + 148) = *((_DWORD *)Context + 48) == 1;
  *((_DWORD *)Context + 149) = -1;
  v5 = wil::details::static_lazy<TabletModeControllerTelemetry>::get(
         v4,
         (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v5, 0) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)Context + 150),
      *((_DWORD *)Context + 145),
      *((_DWORD *)Context + 146),
      *((_DWORD *)Context + 147),
      *((_DWORD *)Context + 148),
      *((_DWORD *)Context + 149),
      *((_DWORD *)Context + 150),
      *((_DWORD *)Context + 151));
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)Context);
}
