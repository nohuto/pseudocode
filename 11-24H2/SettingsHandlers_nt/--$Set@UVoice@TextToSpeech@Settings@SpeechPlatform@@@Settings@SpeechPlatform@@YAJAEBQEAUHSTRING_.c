/*
 * XREFs of ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x18011CD68
 * Callers:
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18011F3E4 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x18011651C (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x180116848 (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGAEBQEAUHSTRING__@@@Z @ 0x18011F444 (-SetValue@-$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG.c)
 */

__int64 SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Voice>()
{
  PWSTR v0; // rax
  HKEY *v1; // r9
  const unsigned __int16 *v2; // rdx
  LSTATUS v3; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v0 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  hKey = 0LL;
  v3 = SpeechPlatform::Settings::CreateOrOpenKey((SpeechPlatform::Settings *)0xFFFFFFFF80000001LL, v0 + 1, &hKey, v1);
  if ( v3 >= 0 )
  {
    v3 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
           v2);
    if ( v3 >= 0 )
      v3 = SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::SetValue(hKey, L"Voice");
  }
  RegCloseKey(hKey);
  return (unsigned int)v3;
}
