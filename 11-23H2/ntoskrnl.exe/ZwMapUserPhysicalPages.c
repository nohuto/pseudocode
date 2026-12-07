/*
 * XREFs of ZwMapUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMapUserPhysicalPages(PVOID VirtualAddress, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
