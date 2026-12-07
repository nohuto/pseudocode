/*
 * XREFs of ZwRequestPort
 * Callers:
 *     SepRmDispatchDataToLsa
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRequestPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
