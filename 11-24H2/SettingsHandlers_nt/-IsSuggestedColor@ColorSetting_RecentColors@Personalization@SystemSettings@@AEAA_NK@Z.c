/*
 * XREFs of ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180177258
 * Callers:
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180176F24 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801773E0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802A2FDC (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

char __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        int a2)
{
  int ColorChoices; // eax
  int v4; // ecx
  unsigned int *v5; // r8
  int v7[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned int v8[48]; // [rsp+30h] [rbp-D8h] BYREF

  v7[0] = 48;
  ColorChoices = AccentColors::GetColorChoices(v7, v8);
  v4 = 0;
  if ( ColorChoices >= 0 )
  {
    v5 = v8;
    while ( v4 < v7[0] )
    {
      if ( ((*v5 ^ a2) & 0xFFFFFF) == 0 )
        return 1;
      ++v4;
      ++v5;
    }
  }
  return 0;
}
