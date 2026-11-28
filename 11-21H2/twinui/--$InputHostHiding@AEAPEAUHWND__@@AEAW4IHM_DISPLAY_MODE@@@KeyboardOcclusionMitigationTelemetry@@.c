/*
 * XREFs of ??$InputHostHiding@AEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@Z @ 0x18029C53C
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800E9FB0 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1800A4B64 (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A4CA8 (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     ?InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029D118 (-InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

char __fastcall KeyboardOcclusionMitigationTelemetry::InputHostHiding<HWND__ * &,enum IHM_DISPLAY_MODE &>(
        _QWORD *a1,
        unsigned int *a2)
{
  char result; // al
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  result = KeyboardOcclusionMitigationTelemetry::IsEnabled((char)a1);
  if ( result )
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
        v6 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180555E38;
        qword_180555E38 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer((__int64)&v6);
      }
    }
    return KeyboardOcclusionMitigationTelemetry::InputHostHiding_(v5, *a1, *a2);
  }
  return result;
}
