/*
 * XREFs of IovDeleteDevice
 * Callers:
 *     IoDeleteDevice
 * Callees:
 *     VfIoDeleteDevice
 */

__int64 __fastcall IovDeleteDevice(struct _LIST_ENTRY *a1, const void *a2)
{
  return VfIoDeleteDevice(a1, a2);
}
