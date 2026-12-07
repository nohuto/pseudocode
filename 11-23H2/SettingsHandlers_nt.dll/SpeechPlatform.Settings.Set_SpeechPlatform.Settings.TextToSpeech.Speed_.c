/*
 * XREFs of ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z
 * Callers:
 *     ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z
 */

__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(int *a1)
{
  PWSTR v2; // rax
  HKEY *v3; // r9
  const unsigned __int16 *v4; // rdx
  LSTATUS v5; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 0x5Cu);
  hKey = 0LL;
  v5 = SpeechPlatform::Settings::CreateOrOpenKey((SpeechPlatform::Settings *)0xFFFFFFFF80000001LL, v2 + 1, &hKey, v3);
  if ( v5 >= 0 )
  {
    v5 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
           v4);
    if ( v5 >= 0 )
    {
      v5 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(hKey, L"Speed", *a1);
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v5;
}
