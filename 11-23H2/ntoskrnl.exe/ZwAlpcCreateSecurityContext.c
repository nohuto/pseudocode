/*
 * XREFs of ZwAlpcCreateSecurityContext
 * Callers:
 *     DifZwAlpcCreateSecurityContextWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreateSecurityContext(HANDLE PortHandle, ULONG Flags, PALPC_SECURITY_ATTR SecurityAttribute)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
