/*
 * XREFs of ZwQueryFullAttributesFile
 * Callers:
 *     DifZwQueryFullAttributesFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryFullAttributesFile(
        POBJECT_ATTRIBUTES ObjectAttributes,
        PFILE_NETWORK_OPEN_INFORMATION FileInformation)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
