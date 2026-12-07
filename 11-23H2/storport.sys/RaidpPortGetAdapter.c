/*
 * XREFs of RaidpPortGetAdapter
 * Callers:
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorAdapterWatchForRegistryChanges
 *     StorEnablePassiveInitialization
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportEventProxy
 *     StorEtwMiniportLogError
 *     StorExtAcquireMSISpinLock
 *     StorExtBuildScatterGatherList
 *     StorExtCompleteServiceIrp
 *     StorExtGetMessageInterruptInformation
 *     StorExtPutScatterGatherList
 *     StorExtReleaseMSISpinLock
 *     StorpAcquireMSISpinLock
 *     StorpAdapterInitializePoFxPower
 *     StorpAllocateContiguousMemorySpecifyCacheNodeEx
 *     StorpAllocateHostMemoryBuffer
 *     StorpBuildScatterGatherList
 *     StorpCompleteServiceIrp
 *     StorpFreeContiguousMemorySpecifyCacheEx
 *     StorpFreeHostMemoryBuffer
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpGetDataInSgList
 *     StorpGetDeviceObjects
 *     StorpGetExtendedTable
 *     StorpGetMSIInfo
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorpLogSystemEvent
 *     StorPortAllocateRegistryBuffer
 *     StorPortBusy
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortExtendedFunction
 *     StorPortFreeRegistryBuffer
 *     StorPortGetBusData
 *     StorPortGetDeviceBase
 *     StorPortGetLogicalUnit
 *     StorPortGetUncachedExtension
 *     StorPortLogError
 *     StorPortPause
 *     StorPortPauseDevice
 *     StorPortpInvokeAcpiMethod
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorPortReady
 *     StorPortRegistryRead
 *     StorPortRegistryWrite
 *     StorPortResume
 *     StorPortResumeDevice
 *     StorPortSetBusDataByOffset
 *     StorPortSetDeviceQueueDepth
 *     StorPortSynchronizeAccess
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItem
 *     StorpReleaseMSISpinLock
 *     StorpSetUnitAttributes
 *     StorpUnitInitializePoFxPower
 *     StorReset
 * Callees:
 *     <none>
 */

_DWORD *__fastcall RaidpPortGetAdapter(__int64 a1)
{
  _DWORD **v1; // rdx
  _DWORD *result; // rax

  v1 = *(_DWORD ***)(a1 - 16);
  result = 0LL;
  if ( v1 )
  {
    result = *v1;
    if ( *v1 )
    {
      if ( *result != 1094997074 )
      {
        return 0LL;
      }
    }
  }
  return result;
}
