/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x180220F40
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802201D8 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 *     GetInterpolatedAccentVariants @ 0x180220E78 (GetInterpolatedAccentVariants.c)
 * Callees:
 *     ?RGBFromHue@AccentColorUtils@@YAMMMM@Z @ 0x180221080 (-RGBFromHue@AccentColorUtils@@YAMMMM@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4)
{
  unsigned int *v4; // r9
  float v5; // xmm0_4
  float v6; // xmm7_4
  float v7; // xmm10_4
  float v8; // xmm8_4
  float v9; // xmm9_4
  float v10; // xmm6_4
  AccentColorUtils *v11; // rcx
  AccentColorUtils *v12; // rcx

  v6 = a3;
  v7 = v5;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) >= 0.00000023841858 )
  {
    if ( a3 > 0.5 )
      v10 = (float)(a2 + a3) - (float)(a2 * a3);
    else
      v10 = (float)(a2 + 1.0) * a3;
    v9 = AccentColorUtils::RGBFromHue(this, v10, v5 + 0.33333334, a4);
    v8 = AccentColorUtils::RGBFromHue(v11, v10, v7, a4);
    v6 = AccentColorUtils::RGBFromHue(v12, v10, v7 - 0.33333334, a4);
  }
  else
  {
    v8 = a3;
    v9 = a3;
  }
  *v4 = (unsigned __int8)(int)(float)(v9 * 255.0) | ((unsigned __int8)(int)(float)(v8 * 255.0) << 8) | (((int)(float)(v6 * 255.0) | 0xFFFFFF00) << 16);
}
