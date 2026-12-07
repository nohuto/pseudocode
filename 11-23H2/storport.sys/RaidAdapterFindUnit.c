/*
 * XREFs of RaidAdapterFindUnit
 * Callers:
 *     RaidAdapterDeviceBusy
 *     RaidAdapterDeviceReady
 *     RaidAdapterPassThrough
 *     RaidAdapterPauseUnit
 *     RaidAdapterResumeUnit
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorGetUnit
 *     RaidCompletionDpcRoutine
 *     RaidUnitProcessAsyncNotification
 *     RaTranslateMiniportQueryBootLunsToHwQueryBootLuns
 *     StorEtwMiniportEvent
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorpLogSystemEvent
 *     StorpMarkDeviceFailed
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortExtendedFunction
 *     StorPortGetLogicalUnit
 *     StorPortNotification
 *     StorPortPauseDevice
 *     StorPortpInvokeAcpiMethod
 *     StorPortResumeDevice
 *     StorPortSetDeviceQueueDepth
 *     StorpSetUnitAttributes
 *     StorpTelemetryMiniportEvent
 *     StorpTelemetryMiniportEventWStr
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnitAtDirql
 *     RaidAdapterFindUnitAtPassive
 *     RaidAdapterReleaseInterruptLock
 */

_QWORD *__fastcall RaidAdapterFindUnit(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // al
  __int64 UnitAtDirql; // rbx
  KIRQL v8; // di

  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    return RaidAdapterFindUnitAtPassive(a1, a2);
  }
  if ( (unsigned int)CurrentIrql < *(_DWORD *)(a1 + 736) )
  {
    v8 = RaidAdapterAcquireInterruptLock(a1);
    UnitAtDirql = RaidAdapterFindUnitAtDirql(a1, a2);
    RaidAdapterReleaseInterruptLock(a1, v8);
    return (_QWORD *)UnitAtDirql;
  }
  return (_QWORD *)RaidAdapterFindUnitAtDirql(a1, a2);
}
