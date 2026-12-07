/*
 * XREFs of SymCryptIntGetBits
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptModExpWindowed
 * Callees:
 *     SymCryptFdefIntGetBits
 */

__int64 __fastcall SymCryptIntGetBits(__int64 a1, unsigned int a2, char a3)
{
  return SymCryptFdefIntGetBits(a1, a2, a3);
}
