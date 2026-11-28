/*
 * XREFs of ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x1800C23DC
 * Callers:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800C2048 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 *     ?GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ @ 0x1800C6810 (-GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAKXZ @ 0x1800C6870 (-GetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v8[5]; // [rsp+44h] [rbp-14h] BYREF

  v7 = 4;
  result = RegGetValueW(a1, a2, a3, 0x10010u, 0LL, v8, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    *a4 = v8[0];
  return result;
}
