/*
 * XREFs of ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180218124
 * Callers:
 *     ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ @ 0x180216B2C (--$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x180216BBC (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ??$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z @ 0x180216C68 (--$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18021C93C (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18021C9D8 (--$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F018 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009A9C8 (atexit.c)
 */

char __fastcall EdgeTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5) && v4 )
  {
    v2 = &`EdgeTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_180552B00;
    qword_180552B00 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
