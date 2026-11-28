/*
 * XREFs of ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ @ 0x18021709C
 * Callers:
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180105E70 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F168 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x18021772C (-EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180218694 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable<>(unsigned __int8 a1, unsigned __int64 a2)
{
  EdgeTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( EdgeTelemetry::IsEnabled(a1, a2) )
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
    EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(v2);
  }
}
