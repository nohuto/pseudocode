/*
 * XREFs of ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z @ 0x1802B4F90
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802B7B08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     atexit @ 0x18009A9C8 (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1802B5B2C (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1802B5FFC (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1802B65B4 (-RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start<HWND__ * &>(
        HWND *a1,
        unsigned __int64 a2)
{
  KeyboardOcclusionMitigationTelemetry *v3; // rcx
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled((unsigned __int8)a1, a2) )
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
        v4 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180553818;
        qword_180553818 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
        v5 = 0;
        wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer(&v4);
      }
    }
    KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start_(v3, *a1);
  }
}
