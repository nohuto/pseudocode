/*
 * XREFs of SymCryptIntToModElement
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 * Callees:
 *     SymCryptFdefIntToModElement
 */

__int64 __fastcall SymCryptIntToModElement(__int64 a1, _DWORD *a2, void *a3, _DWORD *a4, __int64 a5)
{
  return SymCryptFdefIntToModElement(a1, a2, a3, a4, a5);
}
