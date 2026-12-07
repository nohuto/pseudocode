/*
 * XREFs of HUBDSM_PurgingDeviceIoOnDetachInConfigured
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_NotifyDeviceDisconnected
 *     HUBUCX_PurgeDeviceIoUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_PurgingDeviceIoOnDetachInConfigured(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 960);
  HUBPDO_NotifyDeviceDisconnected((__int64)v1);
  HUBUCX_PurgeDeviceIoUsingUCXIoctl(v1);
  return 1000LL;
}
