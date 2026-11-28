/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C66C4
 * Callers:
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6B30 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BFCBC (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1800C6C50 (-_findByDisplayName@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@Speec.c)
 */

__int64 SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SetValue()
{
  __int64 v0; // rax
  int v1; // ebx
  __int64 v2; // rdx
  HSTRING v4; // rsi
  PWSTR v5; // rax
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  HKEY v8; // rdi
  const BYTE *lpData; // rax
  LSTATUS v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  UINT32 length; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v0 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName();
  if ( !v0 )
  {
    v1 = -2147024809;
    v2 = 65LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = *(HSTRING *)(v0 + 8);
  v5 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  hKey = 0LL;
  v6 = RegCreateKeyExW(HKEY_CURRENT_USER, v5 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v1 = v6;
  if ( v6 > 0 )
    v1 = (unsigned __int16)v6 | 0x80070000;
  if ( v1 >= 0 )
  {
    v1 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
           v7);
    if ( v1 >= 0 )
    {
      v8 = hKey;
      lpData = (const BYTE *)WindowsGetStringRawBuffer(v4, &length);
      v1 = -2147467259;
      if ( lpData )
      {
        v10 = RegSetValueExW(v8, L"Voice", 0, 1u, lpData, 2 * length + 2);
        v1 = v10;
        if ( v10 > 0 )
          v1 = (unsigned __int16)v10 | 0x80070000;
      }
    }
  }
  RegCloseKey(hKey);
  if ( v1 < 0 )
  {
    v2 = 66LL;
    goto LABEL_3;
  }
  return 0LL;
}
