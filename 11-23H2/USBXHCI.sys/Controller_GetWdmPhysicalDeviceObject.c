/*
 * XREFs of Controller_GetWdmPhysicalDeviceObject
 * Callers:
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall Controller_GetWdmPhysicalDeviceObject(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(WdfDriverGlobals, *a1);
}
