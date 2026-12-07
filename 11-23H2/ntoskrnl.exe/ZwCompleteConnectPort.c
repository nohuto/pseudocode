/*
 * XREFs of ZwCompleteConnectPort
 * Callers:
 *     SepRmLsaConnectRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompleteConnectPort(HANDLE PortHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
