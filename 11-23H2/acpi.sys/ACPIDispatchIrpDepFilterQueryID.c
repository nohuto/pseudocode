/*
 * XREFs of ACPIDispatchIrpDepFilterQueryID
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIBuildFlushQueue
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 *     ACPIDevicePowerFlushQueue
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIDispatchIrpDepFilterQueryID(ULONG_PTR a1, __int64 a2)
{
  _QWORD *DeviceExtension; // rdi
  KIRQL v5; // bl
  KIRQL v6; // al

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  ACPIBuildProcessDelayedDependencyExternalTrigger((__int64)DeviceExtension);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  ACPIBuildFlushQueue((__int64)DeviceExtension, 1);
  ACPIDevicePowerFlushQueue(DeviceExtension);
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  DeviceExtension[3] = AcpiFilterIrpDispatch;
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  return (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(DeviceExtension[3] + 24LL) + 152LL))(a1, a2);
}
