/*
 * XREFs of ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 *     atexit
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(int *a1, int *a2)
{
  EdgeTelemetry *v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( EdgeTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v5 = &`EdgeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180552B00;
        qword_180552B00 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v5);
      }
    }
    EdgeTelemetry::EdgeUiInvoked_(v4, *a1, *a2);
  }
}
