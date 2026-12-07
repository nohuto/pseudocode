/*
 * XREFs of RaUnitReleaseRemoveLock
 * Callers:
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidCancelIrp
 *     RaidHierarchicalResetWorkRoutine
 *     RaidStartIoPacket
 *     RaidUnitAbortSrbCompletion
 *     RaidUnitQuiesceDeviceWorkRoutine
 *     RaidUnitReleaseIrp
 *     RaidUnitSavePowerCycleCountWorker
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaidUnitSetSystemPowerIrp
 *     RaidUnitUpdateDynamicRegistrySettings
 *     RaidUpdateUnitIdentityWorkRoutine
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeviceControlIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitFlushQueueSrb
 *     RaUnitPnpIrp
 *     RaUnitPowerIrp
 *     RaUnitScsiIrp
 *     RaUnitSendInstanceCounters
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStorageDumpControl
 *     RaUnitSurpriseRemovalIrp
 *     RaWmiDispatchIrp
 *     StorEtwResetCounters
 *     StorpDeviceHealthWorkItemRoutine
 *     StorpDeviceLogPagesWorkItemRoutine
 *     StorUnitDereferenceDeviceObject
 *     StorUnitExecuteNvmeSrbComplete
 * Callees:
 *     <none>
 */

LONG __fastcall RaUnitReleaseRemoveLock(__int64 a1)
{
  unsigned __int64 v1; // r9
  LONG result; // eax
  LONG v3; // ett

  v1 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  result = *(_DWORD *)(v1 + *(_QWORD *)(a1 + 32));
  while ( (result & 1) == 0 )
  {
    v3 = result;
    result = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + *(_QWORD *)(a1 + 32)), result - 2, result);
    if ( v3 == result )
    {
      return result;
    }
  }
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 968), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 464), 0, 0);
  }
  return result;
}
