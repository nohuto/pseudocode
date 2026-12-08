/*
 * XREFs of KeInitializeMutant
 * Callers:
 *     <none>
 * Callees:
 *     KiInitializeMutant
 */

void __stdcall KeInitializeMutant(PRKMUTANT Mutant, BOOLEAN InitialOwner)
{
  KiInitializeMutant(Mutant, InitialOwner, 0, 0);
}
