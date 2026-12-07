/*
 * XREFs of ?GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z
 */

char __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::GetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  PWSTR v1; // rax
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 0x5Cu);
  v2 = 0;
  v4 = 0;
  if ( SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
         HKEY_CURRENT_USER,
         v1 + 1,
         L"UseRelaxedRecognition",
         &v4) >= 0 )
  {
    return v4 != 0;
  }
  return v2;
}
