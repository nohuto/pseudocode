/*
 * XREFs of SymCryptFdefIntBitsizeOfObject
 * Callers:
 *     SymCryptIntBitsizeOfObject
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefIntBitsizeOfObject(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 4) << 9);
}
