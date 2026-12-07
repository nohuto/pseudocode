/*
 * XREFs of IommuUnmapDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeleteDevice
 *     IommupUnmapDeviceInternal
 */

__int64 __fastcall IommuUnmapDevice(__int64 *a1, __int64 *a2, __int64 a3)
{
  unsigned int v4; // ebx

  v4 = IommupUnmapDeviceInternal(*a1, (__int64)a2, a3);
  HalpIommuDeleteDevice(a2);
  return v4;
}
