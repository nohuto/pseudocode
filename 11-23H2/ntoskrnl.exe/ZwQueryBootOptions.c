/*
 * XREFs of ZwQueryBootOptions
 * Callers:
 *     BiQueryBootOptions
 *     DifZwQueryBootOptionsWrapper
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryBootOptions(PBOOT_OPTIONS BootOptions, PULONG BootOptionsLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
