/*
 * XREFs of ??$SnapFlyoutInstance_CalculateFlyoutBounds@AEAURect@Foundation@Windows@winrt@@AEAW4FlyoutBoundsSource@SnapComponentTelemetry@@@SnapFlyoutTelemetry@@SAXAEAURect@Foundation@Windows@winrt@@AEAW4FlyoutBoundsSource@SnapComponentTelemetry@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_ResumeCoro$1
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@SnapFlyoutTelemetry@@SA_NE_K@Z
 *     ?SnapFlyoutInstance_CalculateFlyoutBounds_@SnapFlyoutTelemetry@@QEBAXAEAURect@Foundation@Windows@winrt@@W4FlyoutBoundsSource@SnapComponentTelemetry@@@Z
 *     atexit
 */

char __fastcall SnapFlyoutTelemetry::SnapFlyoutInstance_CalculateFlyoutBounds<winrt::Windows::Foundation::Rect &,enum SnapComponentTelemetry::FlyoutBoundsSource &>(
        int *a1,
        int *a2)
{
  char result; // al
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  result = SnapFlyoutTelemetry::IsEnabled((char)a1);
  if ( result )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`SnapFlyoutTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`SnapFlyoutTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098EBE8;
        qword_18098EBE8 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_9927b359eceb7275e94a8a7346ff996f_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<TabletModeTelemetry>::Completer::~Completer((__int64)&v6);
      }
    }
    return SnapFlyoutTelemetry::SnapFlyoutInstance_CalculateFlyoutBounds_(v5, a1, *a2);
  }
  return result;
}
