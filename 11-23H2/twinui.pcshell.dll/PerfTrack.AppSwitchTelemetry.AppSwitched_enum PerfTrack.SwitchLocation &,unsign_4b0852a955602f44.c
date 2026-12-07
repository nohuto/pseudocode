/*
 * XREFs of ??$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@PerfTrack@@SAXAEAW4SwitchLocation@1@$$QEAPEAGAEAW4SwitchInvokeMethod@1@@Z
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z
 *     ?IsEnabled@AppSwitchTelemetry@PerfTrack@@SA_NE_K@Z
 *     atexit
 */

char __fastcall PerfTrack::AppSwitchTelemetry::AppSwitched<enum PerfTrack::SwitchLocation &,unsigned short *,enum PerfTrack::SwitchInvokeMethod &>(
        int *a1,
        const WCHAR **a2,
        int *a3)
{
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  BOOL fPending; // [rsp+78h] [rbp+20h] BYREF

  result = PerfTrack::AppSwitchTelemetry::IsEnabled((char)a1);
  if ( result )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(
           &`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v10 = &`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098FCF8;
        qword_18098FCF8 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_);
        v11 = 0;
        wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer((__int64)&v10);
      }
    }
    return PerfTrack::AppSwitchTelemetry::AppSwitched_(v7, *a1, *a2, *a3, v8);
  }
  return result;
}
