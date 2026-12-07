/*
 * XREFs of ??$VAPositioner_HandleRecoveryForView@AEAPEAUIApplicationView@@@VoiceAssistantPositionerTelemetry@@SAXAEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleRecoveryForView@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?VAPositioner_HandleRecoveryForView_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@@Z
 *     atexit
 */

void __fastcall VoiceAssistantPositionerTelemetry::VAPositioner_HandleRecoveryForView<IApplicationView * &>(
        struct IApplicationView **a1)
{
  VoiceAssistantPositionerTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( VoiceAssistantPositionerTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(
           &`VoiceAssistantPositionerTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v3 = &`VoiceAssistantPositionerTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098FD50;
        qword_18098FD50 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_b2cc13a1030bf75285c22b578959c011_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<TabletModeTelemetry>::Completer::~Completer((__int64)&v3);
      }
    }
    VoiceAssistantPositionerTelemetry::VAPositioner_HandleRecoveryForView_(v2, *a1);
  }
}
