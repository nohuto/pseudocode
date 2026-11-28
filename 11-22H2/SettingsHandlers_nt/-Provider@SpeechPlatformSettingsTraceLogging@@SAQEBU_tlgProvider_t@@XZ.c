/*
 * XREFs of ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C6E3C
 * Callers:
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800C51C4 (--$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800C523C (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800C53C8 (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800C5440 (--$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSettingsTraceLogging@@P6AXXZ@Z @ 0x1800C7C84 (-get@-$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSett.c)
 */

const struct _tlgProvider_t *__fastcall SpeechPlatformSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<SpeechPlatformSettingsTraceLogging>::get(
                                             a1,
                                             _lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_)
                                         + 8);
}
