/*
 * XREFs of IovpValidateDeviceObject
 * Callers:
 *     IovCallDriver
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     <none>
 */

bool __fastcall IovpValidateDeviceObject(struct _DEVICE_OBJECT *a1)
{
  return a1 && a1->Type == 3 && a1->DriverObject && a1->ReferenceCount >= 0;
}
