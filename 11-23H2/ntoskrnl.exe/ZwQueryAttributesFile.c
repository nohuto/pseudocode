/*
 * XREFs of ZwQueryAttributesFile
 * Callers:
 *     BiDoesHiveExist
 *     BiResolveLocateDevice
 *     CmpOpenFileWithExtremePrejudice
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryAttributesFile(PCOBJECT_ATTRIBUTES ObjectAttributes, PFILE_BASIC_INFORMATION FileInformation)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
