/*
 * XREFs of ZwReleaseMutant
 * Callers:
 *     BiReleaseBcdSyncMutant
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReleaseMutant(HANDLE MutantHandle, PLONG PreviousCount)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
