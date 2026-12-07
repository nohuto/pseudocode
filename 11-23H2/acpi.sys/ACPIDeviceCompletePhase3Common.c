/*
 * XREFs of ACPIDeviceCompletePhase3Common
 * Callers:
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIDeviceCompleteOscReevalPhase
 *     ACPIDeviceCompletePhase3Off
 *     ACPIDeviceCompletePhase3On
 *     ACPIDeviceCompletePhase3Reset
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase5
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase6
 *     ACPIDevicePowerProcessPhase5SystemSubPhase6
 * Callees:
 *     ACPIPowerScheduleDpc
 */

void __fastcall ACPIDeviceCompletePhase3Common(volatile signed __int32 *a1, signed __int32 a2)
{
  KIRQL v2; // bl

  _InterlockedCompareExchange(a1, a2, 1);
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
  ACPIPowerScheduleDpc();
  KeReleaseSpinLock(&AcpiPowerQueueLock, v2);
}
