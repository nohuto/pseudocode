/*
 * XREFs of ?GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4CustomThemeKeyboardBackgroundType@12@@Z @ 0x18015B55C
 * Callers:
 *     ?GetBackgroundTypeComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801383B0 (-GetBackgroundTypeComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@S.c)
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

int __fastcall SystemSettings::Personalization::GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated(
        SystemSettings::Personalization *this,
        enum SystemSettings::Personalization::CustomThemeKeyboardBackgroundType *a2)
{
  int result; // eax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // r8
  int v8; // r11d
  int v9; // r10d
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 520;
  *(_DWORD *)this = 0;
  result = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             L"KeyboardBackgroundType",
             2u,
             0LL,
             pvData,
             pcbData);
  if ( result )
  {
    pvData[0] = 0;
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = pvData;
    do
    {
      v8 = *(unsigned __int16 *)((char *)v7 + (char *)(&off_18027C148)[v6] - (char *)pvData);
      v9 = *v7 - v8;
      if ( v9 )
        break;
      ++v7;
    }
    while ( v8 );
    if ( !v9 )
      break;
    ++v5;
    v6 += 3LL;
    if ( v6 >= 6 )
      goto LABEL_12;
  }
  v4 = v5;
LABEL_12:
  if ( result >= 0 && v4 < 2 )
    *(_DWORD *)this = v4;
  return result;
}
