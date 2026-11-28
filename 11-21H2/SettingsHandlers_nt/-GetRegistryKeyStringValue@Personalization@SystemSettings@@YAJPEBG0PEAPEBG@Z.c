/*
 * XREFs of ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YAJPEBG0PEAPEBG@Z @ 0x18015B71C
 * Callers:
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x18015DC6C (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@K@Z @ 0x18015EF38 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

int __fastcall SystemSettings::Personalization::GetRegistryKeyStringValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 **a4)
{
  int result; // eax
  bool v6; // zf
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             L"KeyboardBackgroundImagePath",
             2u,
             0LL,
             pvData,
             pcbData);
  v6 = result == 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result == 0;
  }
  if ( v6 )
    *(_QWORD *)a3 = pvData;
  return result;
}
