/*
 * XREFs of ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1802B656C
 * Callers:
 *     ??$InputHostHiding@AEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@Z @ 0x18010F71C (--$InputHostHiding@AEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@KeyboardOcclusionMitigationTelemetry@@.c)
 *     ??$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@11@Z @ 0x1802B541C (--$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOccl.c)
 *     ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z @ 0x1802B5500 (--$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEA.c)
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x1802B55A0 (--$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SA.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED78 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1802B609C (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 */

char __fastcall KeyboardOcclusionMitigationTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5)
    && v4 )
  {
    v2 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_180554848;
    qword_180554848 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
