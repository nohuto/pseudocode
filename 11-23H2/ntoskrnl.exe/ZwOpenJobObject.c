/*
 * XREFs of ZwOpenJobObject
 * Callers:
 *     DifZwOpenJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
