/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x18024CABC
 * Callers:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18024CA3C (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 * Callees:
 *     ?RGBFromHue@AccentColorUtils@@YAMMMM@Z @ 0x18024CDBC (-RGBFromHue@AccentColorUtils@@YAMMMM@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4, float *a5, float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v8; // xmm8_4
  float v9; // xmm6_4
  float v10; // xmm0_4
  float *v11; // r9
  AccentColorUtils *v12; // rcx
  AccentColorUtils *v13; // rcx

  v8 = v7;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) >= 0.00000023841858 )
  {
    if ( a3 > 0.5 )
      v9 = (float)(a2 + a3) - (float)(a2 * a3);
    else
      v9 = (float)(a2 + 1.0) * a3;
    v10 = AccentColorUtils::RGBFromHue(this, v9, v7 + 0.33333334, a4);
    *v11 = v10;
    *a5 = AccentColorUtils::RGBFromHue(v12, v9, v8, a4);
    *a6 = AccentColorUtils::RGBFromHue(v13, v9, v8 - 0.33333334, a4);
  }
  else
  {
    *v6 = a3;
    *a6 = a3;
    *a5 = a3;
  }
}
