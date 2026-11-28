/*
 * XREFs of ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x18015B488
 * Callers:
 *     ?GetCustomBackgroundImageStretchComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801387E0 (-GetCustomBackgroundImageStretchComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Per.c)
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated()
{
  unsigned int v0; // ebx
  unsigned int v1; // edx
  wchar_t **v2; // rax
  unsigned __int16 *v3; // rcx
  int v4; // r10d
  int v5; // r8d
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  pcbData[0] = 520;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         L"KeyboardBackgroundImageStretchType",
         2u,
         0LL,
         pvData,
         pcbData) )
  {
    pvData[0] = 0;
  }
  v1 = 0;
  v2 = &off_18027C180;
  while ( 1 )
  {
    v3 = pvData;
    do
    {
      v4 = *(unsigned __int16 *)((char *)v3 + (char *)*v2 - (char *)pvData);
      v5 = *v3 - v4;
      if ( v5 )
        break;
      ++v3;
    }
    while ( v4 );
    if ( !v5 )
      break;
    ++v1;
    v2 += 3;
    if ( (__int64)v2 >= (__int64)byte_18027C1C8 )
      return v0;
  }
  return v1;
}
