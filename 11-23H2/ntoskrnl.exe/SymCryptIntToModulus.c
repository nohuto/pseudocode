/*
 * XREFs of SymCryptIntToModulus
 * Callers:
 *     SymCryptEcurveAllocate
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefIntToModulus
 */

__int64 __fastcall SymCryptIntToModulus(__int64 a1, _DWORD *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  return SymCryptFdefIntToModulus(a1, a2, a3, a4, a5, a6);
}
