/*
 * XREFs of ?SetHostControlHasFocusOverride@CLinguisticAlternativeGenerator@@UEAAXH@Z @ 0x18046E1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::SetHostControlHasFocusOverride(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  *((_DWORD *)this + 26) = 2 - (a2 != 0);
}
