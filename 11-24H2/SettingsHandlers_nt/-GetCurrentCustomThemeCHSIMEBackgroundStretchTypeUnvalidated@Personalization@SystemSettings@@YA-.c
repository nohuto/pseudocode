/*
 * XREFs of ?GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x1801E7C58
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x1801ECC80 (-GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

__int64 SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated()
{
  unsigned int v0; // ebx
  unsigned int v1; // edx
  wchar_t **i; // rax
  unsigned __int16 *v3; // rcx
  int v4; // r10d
  int v5; // r8d
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData[0] = 520;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         L"ChineseSimplifiedImeBackgroundImageStretchType",
         2u,
         0LL,
         pvData,
         pcbData) )
  {
    pvData[0] = 0;
  }
  v1 = 0;
  for ( i = &off_1802DD640; (__int64)i < (__int64)&off_1802DD688; i += 3 )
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
