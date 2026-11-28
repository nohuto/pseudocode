/*
 * XREFs of ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18021CEAC
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180107320 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F168 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180218694 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x18021D834 (-EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(unsigned int *a1)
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
        Context = &qword_180553B20;
        qword_180553B20 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v3);
      }
    }
    EdgeTelemetry::EdgeUiInvokeTaskbar_(v2, *a1);
  }
}
