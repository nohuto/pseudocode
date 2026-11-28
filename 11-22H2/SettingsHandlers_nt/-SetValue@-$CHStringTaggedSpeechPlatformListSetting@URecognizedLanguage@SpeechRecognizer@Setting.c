/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6EE8
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C7110 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800C4F60 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 i; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  INT32 result; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 216);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v2 )
      goto LABEL_10;
    if ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 208) + 8 * i), a2, &result) >= 0 && !result )
      break;
  }
  _mm_lfence();
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * i) )
  {
LABEL_10:
    v6 = -2147024809;
    v7 = 65LL;
    goto LABEL_11;
  }
  v6 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>();
  if ( v6 >= 0 )
    return 0LL;
  v7 = 66LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
