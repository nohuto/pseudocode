/*
 * XREFs of SymCryptFdefIntSubUint32
 * Callers:
 *     SymCryptIntSubUint32
 * Callees:
 *     SymCryptFdefRawSubUint32
 */

__int64 __fastcall SymCryptFdefIntSubUint32(__int64 a1, unsigned int a2, __int64 a3)
{
  return SymCryptFdefRawSubUint32(a1 + 32, a2, (_DWORD *)(a3 + 32), *(_DWORD *)(a3 + 4));
}
