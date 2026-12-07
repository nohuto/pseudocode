/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 */

bool __fastcall SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v4; // [rsp+31h] [rbp+9h]
  unsigned __int8 v5; // [rsp+33h] [rbp+Bh]

  v1 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(a1, 7LL, (__int64)&v3) >= 0 )
  {
    return ((unsigned int)(v5 | ((HIBYTE(v4) | ((unsigned __int8)v4 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v5 | (unsigned __int16)(_byteswap_ushort(v4) << 8)) >> 8)
         + 2 * v5 > 0x400;
  }
  return v1;
}
