/*
 * XREFs of PciDevicePresentInterface_DevicePresentEx @ 0x1C0071CA0
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x1C0071B0C (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresentEx(__int64 a1, _DWORD *a2)
{
  return PciCheckDevicePresence(a1, a2);
}
