/*
 * XREFs of PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C002840C
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C0076C00 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000C1B8 (PciWalkDevicePath.c)
 */

__int64 __fastcall PciWalkDevicePathCheckE2ETLPPrefix(__int64 a1, _BYTE *a2)
{
  *a2 = 1;
  return PciWalkDevicePath(
           a1,
           (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckE2ETLPPrefixCallback,
           (__int64)a2,
           0LL);
}
