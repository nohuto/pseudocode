/*
 * XREFs of ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ
 *     ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CColorizationColor::GetBitOffsetForColorValueType(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        return 8;
      }
    }
    else
    {
      return 16;
    }
  }
  else
  {
    return 24;
  }
  return v1;
}
