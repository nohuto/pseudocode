/*
 * XREFs of PsGetWin32KFilterSet
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     <none>
 */

__int64 PsGetWin32KFilterSet()
{
  return LODWORD(KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[20]);
}
