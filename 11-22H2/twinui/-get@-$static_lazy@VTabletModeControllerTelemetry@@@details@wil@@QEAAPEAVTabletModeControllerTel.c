/*
 * XREFs of ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800179C0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039260 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180089AE0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
 *     wistd::__function::__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl(bool_const_&)_::operator() @ 0x1800C2A10 (wistd--__function--__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl(bool_const_-)_-.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801172B0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D8C70 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F168 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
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
    v7 = &qword_180554208;
    qword_180554208 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  return v7;
}
