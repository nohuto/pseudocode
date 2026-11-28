/*
 * XREFs of ??$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@11@Z @ 0x1802B4EAC
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5DD0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     atexit @ 0x18009A9C8 (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1802B5B2C (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5EB0 (-InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DIS.c)
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1802B5FFC (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 */

char __fastcall KeyboardOcclusionMitigationTelemetry::InputHostShowing<HWND__ * &,tagRECT &,enum IHM_DISPLAY_MODE &,tagRECT &,tagRECT &>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  char result; // al
  __int64 v10; // rcx
  BOOL fPending; // [rsp+30h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+40h] [rbp-18h] BYREF
  int v14; // [rsp+48h] [rbp-10h]

  result = KeyboardOcclusionMitigationTelemetry::IsEnabled((unsigned __int8)a1, a2);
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
        v13 = &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180553818;
        qword_180553818 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
        v14 = 0;
        wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::Completer::~Completer(&v13);
      }
    }
    return KeyboardOcclusionMitigationTelemetry::InputHostShowing_(v10, *a1, a2, *a3, a4, a5);
  }
  return result;
}
