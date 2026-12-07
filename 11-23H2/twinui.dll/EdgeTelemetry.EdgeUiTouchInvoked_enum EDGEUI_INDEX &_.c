/*
 * XREFs of ??$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z
 * Callers:
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 *     atexit
 */

void __fastcall EdgeTelemetry::EdgeUiTouchInvoked<enum EDGEUI_INDEX &>(int *a1)
{
  EdgeTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( EdgeTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v3 = &`EdgeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180552B00;
        qword_180552B00 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v3);
      }
    }
    EdgeTelemetry::EdgeUiTouchInvoked_(v2, *a1);
  }
}
