/*
 * XREFs of NdisIMInitializeDeviceInstance
 * Callers:
 *     <none>
 * Callees:
 *     NdisIMInitializeDeviceInstanceEx
 */

NDIS_STATUS __fastcall NdisIMInitializeDeviceInstance(void *a1, UNICODE_STRING *a2)
{
  return NdisIMInitializeDeviceInstanceEx(a1, a2, 0LL);
}
