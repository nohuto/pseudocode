/*
 * XREFs of ZwAcquireCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
