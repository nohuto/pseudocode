/*
 * XREFs of KeInitializeMutantEx
 * Callers:
 *     NtCreateMutant
 * Callees:
 *     KiInitializeMutant
 */

char __fastcall KeInitializeMutantEx(__int64 a1, char a2, char a3)
{
  return KiInitializeMutant((_KMUTANT *)a1, a2, 0, a3);
}
