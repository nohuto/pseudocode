/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  INT32 result[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 216);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v2 )
    {
      goto LABEL_10;
    }
    result[0] = 0;
    if ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 208) + 8 * i), a2, result) >= 0 && !result[0] )
    {
      break;
    }
  }
  _mm_lfence();
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * i);
  if ( !v6 )
  {
LABEL_10:
    v7 = -2147024809;
    v8 = 83LL;
    goto LABEL_11;
  }
  *(_QWORD *)result = *(_QWORD *)(v6 + 8);
  v7 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>((HSTRING *)result);
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  v8 = 84LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
