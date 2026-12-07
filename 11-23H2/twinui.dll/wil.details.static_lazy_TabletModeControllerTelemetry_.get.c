/*
 * XREFs of ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator()
 *     wistd::__function::__func__lambda_cbe73aea874fe1fe9d0f78fb3cc6c12f__void___cdecl(bool_const_&)_::operator()
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<TabletModeControllerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    v7 = &qword_1805531D8;
    qword_1805531D8 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
