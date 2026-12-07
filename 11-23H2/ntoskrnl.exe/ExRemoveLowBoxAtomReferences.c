/*
 * XREFs of ExRemoveLowBoxAtomReferences
 * Callers:
 *     SepDereferenceLowBoxNumberEntry
 * Callees:
 *     RtlDestroyLowBoxAtoms
 */

void __fastcall ExRemoveLowBoxAtomReferences(__int64 a1, int a2)
{
  RtlDestroyLowBoxAtoms(a1, a2);
}
