/*
 * XREFs of ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C63D0
 * Callers:
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800C38D8 (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800C3AE8 (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6970 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6B30 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

const struct _tlgProvider_t *SpeechPlatformSettingsTraceLogging::Provider(void)
{
  LPINIT_ONCE v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v1 = &`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper;
    Context = &qword_18033B080;
    qword_18033B080 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18033B098 = (__int64)&`SpeechPlatformSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
