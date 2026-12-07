/*
 * XREFs of ExpDeleteMutant
 * Callers:
 *     <none>
 * Callees:
 *     KeDeleteMutant
 */

unsigned int __fastcall ExpDeleteMutant(ULONG_PTR a1)
{
  return KeDeleteMutant(a1);
}
