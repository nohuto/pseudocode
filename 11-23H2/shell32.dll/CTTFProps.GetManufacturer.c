/*
 * XREFs of ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z
 */

__int64 __fastcall CTTFProps::GetManufacturer(CTTFProps *this, unsigned __int16 **a2)
{
  return CTTFProps::_GetNameFromTable(this, 8LL, a2);
}
