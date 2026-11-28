/*
 * XREFs of ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x18029C68C
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18029DFB0 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1800A4B64 (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A4CA8 (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     ?RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z @ 0x18029D610 (-RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop<HWND__ * &,bool &>(
        HWND *a1,
        bool *a2)
{
  KeyboardOcclusionMitigationTelemetry *v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(
           &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v5 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180555E38;
        qword_180555E38 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer((__int64)&v5);
      }
    }
    KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop_(v4, *a1, *a2);
  }
}
