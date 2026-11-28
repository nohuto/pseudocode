/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180013D90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  _TP_TIMER *v3; // rcx
  __int64 v4; // rax
  bool v5; // zf
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = (_TP_TIMER *)*((_QWORD *)this + 90);
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 90), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 90));
    *((_QWORD *)this + 90) = 0LL;
  }
  v11 = 1;
  v4 = *((_QWORD *)this + 8);
  v12 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(v4 + 48))((char *)this + 64, &v11, &v12);
  *((_DWORD *)this + 140) = v11;
  *((_DWORD *)this + 141) = v12;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 540));
  *((_DWORD *)this + 137) = *((_DWORD *)this + 138);
  v5 = *((_DWORD *)this + 38) == 1;
  *((_DWORD *)this + 139) = 11;
  *((_DWORD *)this + 138) = v5;
  if ( TabletModeControllerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v8,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v9,
      *((unsigned int *)this + 135),
      *((unsigned int *)this + 136),
      *((unsigned int *)this + 137));
  }
  return 0LL;
}
