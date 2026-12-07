/*
 * XREFs of ZwOpenThreadToken
 * Callers:
 *     DifZwOpenThreadTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenThreadToken(HANDLE ThreadHandle, ACCESS_MASK DesiredAccess, BOOLEAN OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
