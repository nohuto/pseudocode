/*
 * XREFs of ?Provider@ScoobeEligibilityLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AEB28
 * Callers:
 *     ??$ScoobeDeviceOrUserStateEligibility@_N_NAEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@ScoobeEligibilityTelemetry@@SAX$$QEA_N0AEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@Z @ 0x1800AB94C (--$ScoobeDeviceOrUserStateEligibility@_N_NAEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeElig.c)
 *     ??$ScoobeDeviceOrUserStateEligibility@_N_N_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@ScoobeEligibilityTelemetry@@SAX$$QEA_N00AEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@Z @ 0x1800ABA80 (--$ScoobeDeviceOrUserStateEligibility@_N_N_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibi.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

const struct _tlgProvider_t *ScoobeEligibilityLogging::Provider(void)
{
  LPINIT_ONCE v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`ScoobeEligibilityLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`ScoobeEligibilityLogging::Instance'::`2'::wrapper;
    Context = &qword_1803488A0;
    qword_1803488A0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803488B8 = (__int64)&`ScoobeEligibilityLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_419343d18976392b610dbe05907974bf_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
