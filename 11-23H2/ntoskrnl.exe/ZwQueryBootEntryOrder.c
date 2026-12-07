/*
 * XREFs of ZwQueryBootEntryOrder
 * Callers:
 *     BiQueryBootEntryOrder
 *     DifZwQueryBootEntryOrderWrapper
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryBootEntryOrder(PULONG Ids, PULONG Count)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
