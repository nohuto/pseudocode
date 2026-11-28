/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180189DDC
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011CE30 (-GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011DDB0 (-GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011DE90 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011DEB0 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801890C0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180188F7C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl
  unsigned __int16 v2; // [rsp+31h] [rbp+9h]
  unsigned __int8 v3; // [rsp+33h] [rbp+Bh]

  v0 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor() >= 0 )
    return ((unsigned int)(v3 | ((HIBYTE(v2) | ((unsigned __int8)v2 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v3 | (unsigned __int16)(_byteswap_ushort(v2) << 8)) >> 8)
         + 2 * v3 > 0x400;
  return v0;
}
