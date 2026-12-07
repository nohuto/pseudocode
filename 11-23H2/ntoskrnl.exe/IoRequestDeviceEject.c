/*
 * XREFs of IoRequestDeviceEject
 * Callers:
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 * Callees:
 *     IoRequestDeviceEjectEx
 */

void __stdcall IoRequestDeviceEject(PDEVICE_OBJECT PhysicalDeviceObject)
{
  IoRequestDeviceEjectEx(PhysicalDeviceObject, 0LL, 0LL, 0LL);
}
