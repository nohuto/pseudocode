/*
 * XREFs of ?Stop@KStopwatch@@QEAA_KXZ
 * Callers:
 *     ??1Filter@BindingMetrics@@QEAA@XZ
 *     ??1Miniport@BindingMetrics@@QEAA@XZ
 *     ??1MiniportAddDeviceTelemetry@AzTelemetry@@UEAA@XZ
 *     ??1MiniportDevicePnPEventNotify@AzTelemetry@@UEAA@XZ
 *     ??1MiniportDriverUnload@AzTelemetry@@UEAA@XZ
 *     ??1MiniportFilterResourceRequirements@AzTelemetry@@UEAA@XZ
 *     ??1MiniportHaltTelemetry@AzTelemetry@@UEAA@XZ
 *     ??1MiniportRemoveDeviceTelemetry@AzTelemetry@@UEAA@XZ
 *     ??1MiniportStartDevice@AzTelemetry@@UEAA@XZ
 *     ??1NdisAllocateSharedMemoryTelemetry@@QEAA@XZ
 *     ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 *     ??1Protocol@BindingMetrics@@QEAA@XZ
 *     ??1UpdateBindings@BindingMetrics@@QEAA@XZ
 *     ?ndisMInvokeInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_INIT_PARAMETERS@@@Z
 * Callees:
 *     ?GetElapsedTimeInMilliseconds@KStopwatch@@QEBA_KXZ
 */

__int64 __fastcall KStopwatch::Stop(LARGE_INTEGER *this)
{
  this[2] = KeQueryPerformanceCounter(0LL);
  return KStopwatch::GetElapsedTimeInMilliseconds((KStopwatch *)this);
}
