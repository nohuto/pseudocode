/*
 * XREFs of HalPnpGetDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFindDeviceObjectByToken
 *     HalpGetAdapter
 */

PHYSICAL_ADDRESS *__fastcall HalPnpGetDmaAdapter(__int64 a1, __int64 a2, ULONG *a3)
{
  struct _DEVICE_OBJECT *DeviceObjectByToken; // rax

  DeviceObjectByToken = (struct _DEVICE_OBJECT *)HalpDmaFindDeviceObjectByToken((__int64)KeGetCurrentThread(), 0, 0);
  return HalpGetAdapter((PDEVICE_DESCRIPTION)a2, DeviceObjectByToken, a3);
}
