/*
 * XREFs of ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x1804FC480
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1804FD434 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CLinguisticAlternativeGenerator::IsImeCompatible(CLinguisticAlternativeGenerator *this)
{
  CLinguisticAlternativeGenerator::_EnsureCompatible(this);
  return *((_DWORD *)this + 28) == 1;
}
