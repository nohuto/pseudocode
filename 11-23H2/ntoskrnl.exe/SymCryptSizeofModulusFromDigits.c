/*
 * XREFs of SymCryptSizeofModulusFromDigits
 * Callers:
 *     SymCryptEcurveAllocate
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptSizeofRsakeyFromParams
 * Callees:
 *     SymCryptFdefSizeofModulusFromDigits
 */

__int64 __fastcall SymCryptSizeofModulusFromDigits(int a1)
{
  return SymCryptFdefSizeofModulusFromDigits(a1);
}
