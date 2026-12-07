/*
 * XREFs of ZwOpenMutant
 * Callers:
 *     BiGetCurrentBcdMutantHandle
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenMutant(PHANDLE MutantHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
