/*
 * XREFs of ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z
 * Callers:
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z
 *     __security_check_cookie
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
      {
        return 1;
      }
      ++v4;
      ++v5;
    }
  }
  return 0;
}
