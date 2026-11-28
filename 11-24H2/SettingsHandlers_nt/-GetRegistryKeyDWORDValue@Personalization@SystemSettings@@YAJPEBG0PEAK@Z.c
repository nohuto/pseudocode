/*
 * XREFs of ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1801E8254
 * Callers:
 *     ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ @ 0x1801C5AA0 (-GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z @ 0x1801E789C (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ @ 0x1801E78E0 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z @ 0x1801E9014 (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x1801EB3E8 (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EBB40 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x1801ECD54 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

LSTATUS __fastcall SystemSettings::Personalization::GetRegistryKeyDWORDValue(
        const WCHAR *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS result; // eax
  unsigned int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  result = SHRegGetDWORD(HKEY_CURRENT_USER, this, a2, &v6);
  if ( !result )
    *(_DWORD *)a3 = v6;
  return result;
}
