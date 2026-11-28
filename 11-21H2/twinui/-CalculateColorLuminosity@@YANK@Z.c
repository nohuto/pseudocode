/*
 * XREFs of ?CalculateColorLuminosity@@YANK@Z @ 0x18036FA00
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1803705D4 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180393910 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F62E0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?LinearizeRGBColorValue@@YANN@Z @ 0x18036FD30 (-LinearizeRGBColorValue@@YANN@Z.c)
 */

double __fastcall CalculateColorLuminosity(int a1)
{
  double v2; // xmm6_8
  double v3; // xmm6_8

  v2 = LinearizeRGBColorValue((double)BYTE1(a1)) * 0.7151999999999999;
  v3 = v2 + LinearizeRGBColorValue((double)(unsigned __int8)a1) * 0.2126;
  return LinearizeRGBColorValue((double)BYTE2(a1)) * 0.0722 + v3;
}
