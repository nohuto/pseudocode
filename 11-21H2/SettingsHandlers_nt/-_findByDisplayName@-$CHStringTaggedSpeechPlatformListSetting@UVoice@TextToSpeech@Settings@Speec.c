/*
 * XREFs of ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1800C6C50
 * Callers:
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C66C4 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6B30 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  INT32 result; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  while ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 208) + 8 * v3), a2, &result) < 0 || result )
  {
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v3);
}
