/*
 * XREFs of ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18018DB48
 * Callers:
 *     ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ @ 0x180169B40 (-GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z @ 0x18018D15C (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z @ 0x18018D1A0 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK0@Z @ 0x18018E8D0 (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK0@Z.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x180190FE4 (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019192C (-UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192E30 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

LSTATUS __fastcall SystemSettings::Personalization::GetRegistryKeyDWORDValue(
        const WCHAR *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS result; // eax
  unsigned int v6; // [rsp+48h] [rbp+20h] BYREF

  result = SHRegGetDWORD(HKEY_CURRENT_USER, this, a2, &v6);
  if ( !result )
    *(_DWORD *)a3 = v6;
  return result;
}
