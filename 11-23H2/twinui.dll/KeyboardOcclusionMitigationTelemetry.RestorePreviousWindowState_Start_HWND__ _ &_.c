/*
 * XREFs of ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z
 *     ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z
 *     atexit
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start<HWND__ * &>(HWND *a1)
{
  KeyboardOcclusionMitigationTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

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
        v3 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180553818;
        qword_180553818 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer((__int64)&v3);
      }
    }
    KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start_(v2, *a1);
  }
}
