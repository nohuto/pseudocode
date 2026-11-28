/*
 * XREFs of ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z @ 0x1806AA5B0
 * Callers:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x1806AA250 (--0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z.c)
 * Callees:
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x1806AA4CC (-GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 */

void __fastcall CColorizationColor::SetColor(CColorizationColor *this, double a2, const struct CRGBColor *a3)
{
  char BitOffsetForColorValueType; // al
  int v4; // r9d
  int *v5; // r10

  CColorizationColor::GetBitOffsetForColorValueType(3);
  CColorizationColor::GetBitOffsetForColorValueType(2);
  CColorizationColor::GetBitOffsetForColorValueType(1);
  BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType(0);
  *v5 = ((int)(a2 * 255.0 + 0.5) << BitOffsetForColorValueType) | v4;
}
