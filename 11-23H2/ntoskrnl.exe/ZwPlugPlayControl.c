/*
 * XREFs of ZwPlugPlayControl
 * Callers:
 *     PiCMDeleteDevice
 *     PiCMSetProblem
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGetDeviceInterfaceEnabled
 *     PiPnpRtlGetDeviceRelatedDeviceRoutine
 *     PiPnpRtlGetDeviceRelationsList
 *     PlugPlayGetDeviceProperty
 *     PlugPlayGetDeviceStatus
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
