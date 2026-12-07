/*
 * XREFs of PciDevicePresentInterface_DevicePresentEx
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence
 */

char __fastcall PciDevicePresentInterface_DevicePresentEx(__int64 a1, _DWORD *a2)
{
  return PciCheckDevicePresence(a1, a2);
}
