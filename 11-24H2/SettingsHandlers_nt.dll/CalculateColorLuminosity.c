/*
 * XREFs of ?CalculateColorLuminosity@@YANK@Z
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?LinearizeRGBColorValue@@YANN@Z
 */

double __fastcall CalculateColorLuminosity(int a1)
{
  double v2; // xmm6_8
  double v3; // xmm6_8

  v2 = LinearizeRGBColorValue((double)BYTE1(a1)) * 0.7151999999999999;
  v3 = v2 + LinearizeRGBColorValue((double)(unsigned __int8)a1) * 0.2126;
  return LinearizeRGBColorValue((double)BYTE2(a1)) * 0.0722 + v3;
}
