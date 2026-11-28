/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180089AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C18C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED78 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089C2C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = (_TP_TIMER *)*((_QWORD *)this + 90);
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 90), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 90));
    *((_QWORD *)this + 90) = 0LL;
  }
  v8 = 1;
  v9 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, &v8, &v9);
  *((_DWORD *)this + 140) = v8;
  *((_DWORD *)this + 141) = v9;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 540));
  *((_DWORD *)this + 137) = *((_DWORD *)this + 138);
  *((_DWORD *)this + 138) = *((_DWORD *)this + 38) == 1;
  *((_DWORD *)this + 139) = 11;
  v5 = wil::details::static_lazy<TabletModeControllerTelemetry>::get(
         v4,
         (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v5, 0) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 140),
      *((_DWORD *)this + 135),
      *((_DWORD *)this + 136),
      *((_DWORD *)this + 137),
      *((_DWORD *)this + 138),
      *((_DWORD *)this + 139),
      *((_DWORD *)this + 140),
      *((_DWORD *)this + 141));
  }
  return 0LL;
}
