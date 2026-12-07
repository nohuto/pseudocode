/*
 * XREFs of SymCryptSizeofDivisorFromDigits
 * Callers:
 *     SymCryptFdefDivisorCreate
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefSizeofDivisorFromDigits
 */

__int64 __fastcall SymCryptSizeofDivisorFromDigits(int a1)
{
  return SymCryptFdefSizeofDivisorFromDigits(a1);
}
