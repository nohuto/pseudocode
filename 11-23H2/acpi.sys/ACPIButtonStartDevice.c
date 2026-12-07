/*
 * XREFs of ACPIButtonStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalSetDeviceInterface
 */

__int64 __fastcall ACPIButtonStartDevice(_DEVICE_OBJECT *a1, _IRP *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = ACPIInternalSetDeviceInterface(a1, &GUID_DEVICE_SYS_BUTTON);
  a2->IoStatus.Status = v3;
  v4 = v3;
  IofCompleteRequest(a2, 0);
  return v4;
}
