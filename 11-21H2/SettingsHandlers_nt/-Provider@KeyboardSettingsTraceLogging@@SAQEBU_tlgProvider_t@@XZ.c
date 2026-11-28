/*
 * XREFs of ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800BB91C
 * Callers:
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800B9E24 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA3B0 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

const struct _tlgProvider_t *KeyboardSettingsTraceLogging::Provider(void)
{
  LPINIT_ONCE v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper;
    Context = &qword_180348908;
    qword_180348908 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180348920 = (__int64)&`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
