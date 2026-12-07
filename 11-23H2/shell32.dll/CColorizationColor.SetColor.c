/*
 * XREFs of ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z
 * Callers:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z
 * Callees:
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z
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
