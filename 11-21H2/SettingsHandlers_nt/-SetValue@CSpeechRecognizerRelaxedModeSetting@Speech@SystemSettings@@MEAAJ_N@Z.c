/*
 * XREFs of ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800C6830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BFCBC (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800C38D8 (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  PWSTR v3; // rax
  LSTATUS v4; // eax
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  LSTATUS v7; // eax
  BYTE Data[4]; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  char v11[8]; // [rsp+60h] [rbp-18h] BYREF

  v2 = a2;
  v11[0] = a2;
  v3 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  hKey = 0LL;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, v3 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v5);
    if ( v6 >= 0 )
    {
      *(_DWORD *)Data = v2;
      v7 = RegSetValueExW(hKey, L"UseRelaxedRecognition", 0, 4u, Data, 4u);
      v6 = v7;
      if ( v7 > 0 )
        v6 = (unsigned __int16)v7 | 0x80070000;
    }
  }
  RegCloseKey(hKey);
  *(_DWORD *)Data = v6;
  SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(v11, (int *)Data);
  return (unsigned int)v6;
}
