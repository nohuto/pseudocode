/*
 * XREFs of ZwCreateKeyedEvent
 * Callers:
 *     ExpKeyedEventInitialization
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateKeyedEvent(
        PHANDLE KeyedEventHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
