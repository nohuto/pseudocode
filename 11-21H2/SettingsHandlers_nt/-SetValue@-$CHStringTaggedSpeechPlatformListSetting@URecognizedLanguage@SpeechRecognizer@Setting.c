/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C64F8
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6970 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BFCBC (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  HSTRING v10; // rsi
  PWSTR v11; // rax
  LSTATUS v12; // eax
  const unsigned __int16 *v13; // rdx
  HKEY v14; // rdi
  const BYTE *lpData; // rax
  LSTATUS v16; // eax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  INT32 result; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_5;
  while ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 208) + 8 * v3), a2, &result) < 0 || result )
  {
    if ( ++v3 >= v2 )
      goto LABEL_5;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v3);
  if ( !v9 )
  {
LABEL_5:
    v6 = -2147024809;
    v7 = 65LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = *(HSTRING *)(v9 + 8);
  v11 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  hKey = 0LL;
  v12 = RegCreateKeyExW(HKEY_CURRENT_USER, v11 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v6 = v12;
  if ( v12 > 0 )
    v6 = (unsigned __int16)v12 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v13);
    if ( v6 >= 0 )
    {
      v14 = hKey;
      lpData = (const BYTE *)WindowsGetStringRawBuffer(v10, (UINT32 *)&result);
      v6 = -2147467259;
      if ( lpData )
      {
        v16 = RegSetValueExW(v14, L"RecognizedLanguage", 0, 1u, lpData, 2 * result + 2);
        v6 = v16;
        if ( v16 > 0 )
          v6 = (unsigned __int16)v16 | 0x80070000;
      }
    }
  }
  RegCloseKey(hKey);
  if ( v6 < 0 )
  {
    v7 = 66LL;
    goto LABEL_6;
  }
  return 0LL;
}
