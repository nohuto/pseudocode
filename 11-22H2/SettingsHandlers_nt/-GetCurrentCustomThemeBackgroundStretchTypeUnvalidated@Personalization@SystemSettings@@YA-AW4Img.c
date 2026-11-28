/*
 * XREFs of ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z @ 0x18018D430
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180168AB0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x180192D10 (-GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

__int64 SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated()
{
  unsigned int v0; // ebx
  unsigned int v1; // ecx
  wchar_t **i; // rax
  unsigned __int16 *v3; // rdx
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
  for ( i = &off_1802B0730; (__int64)i < (__int64)off_1802B0778; i += 3 )
  {
    v3 = pvData;
    do
    {
      v4 = *(unsigned __int16 *)((char *)v3 + (char *)*i - (char *)pvData);
      v5 = *v3 - v4;
      if ( v5 )
        break;
      ++v3;
    }
    while ( v4 );
    if ( !v5 )
      return v1;
    ++v1;
  }
  return v0;
}
