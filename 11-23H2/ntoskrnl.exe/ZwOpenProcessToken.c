/*
 * XREFs of ZwOpenProcessToken
 * Callers:
 *     DifZwOpenProcessTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenProcessToken(HANDLE ProcessHandle, ACCESS_MASK DesiredAccess, PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
