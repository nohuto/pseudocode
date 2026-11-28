/*
 * XREFs of ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800179C0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039260 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
 *     wistd::__function::__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl(bool_const_&)_::operator() @ 0x1800C2A10 (wistd--__function--__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl(bool_const_-)_-.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D8C70 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 */

char __fastcall TabletModeControllerTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<TabletModeControllerTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
