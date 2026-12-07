/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z
 * Callers:
 *     GetInterpolatedAccentVariants
 *     HandleGraysBlacksAndWhites
 * Callees:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4)
{
  unsigned int *v4; // r8
  float v5[6]; // [rsp+30h] [rbp-18h] BYREF
  float v6; // [rsp+68h] [rbp+20h] BYREF

  AccentColorUtils::HSLtoRGB(this, a2, a3, a4, v5, &v6);
  *v4 = (unsigned __int8)(int)(float)(v5[1] * 255.0) | ((unsigned __int8)(int)(float)(v5[0] * 255.0) << 8) | (((int)(float)(v6 * 255.0) | 0xFFFFFF00) << 16);
}
