/*
 * XREFs of IoAddTriageDumpDataBlock
 * Callers:
 *     ExpInitializeBootEnvironment
 *     HvlpInitializeHvCrashdumpPhase2
 *     IoAcquireKsrPersistentMemoryEx
 *     IoAssignResources
 *     IoDisconnectInterrupt
 *     IoGetDeviceInstanceName
 *     IoGetDeviceInterfaces
 *     IoGetDevicePropertyData
 *     IoGetDmaAdapter
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageUnicodeString
 *     IopAddBugcheckTriageWorkQueue
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopConnectInterrupt
 *     IopDecrementDeviceObjectRef
 *     IopDecrementDeviceObjectRefCount
 *     IopDestroyDeviceNode
 *     IopIncrementDeviceObjectRefCount
 *     IopIncrementVpbRefCount
 *     IopMarkDeviceToBeReset
 *     IopQueueDeviceResetEvent
 *     IopUpdateMinidumpContext
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReportResourceForDetection
 *     IoReportResourceUsage
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoRequestDeviceRemovalForReset
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetDevicePropertyData
 *     IoSteerInterrupt
 *     KiCollectFullProcessName
 *     KiCollectTriageDumpDataBlocks
 *     KiMarkBugCheckRegions
 *     KiRecordRecoveryFailure
 *     KiSaveCurrentEtwTraceBuffer
 *     MiAddTriageDumpPtes
 *     MmSnapTriageDumpInformation
 *     PiDmaGuardProcessNewDeviceNode
 *     PiDmaGuardProcessPostRemove
 *     PiDmaGuardProcessPreStart
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiGetDmaAdapterFromBusInterface
 *     PiIommuGetInterface
 *     PipDmaGuardBlockAddDevice
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipEnumerateCompleted
 *     PipGetDeviceObjectLocation
 *     PipGetPersistentMemory
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessEnumeratedChildDevice
 *     PiProcessDeviceResetAction
 *     PiProcessNewDeviceNode
 *     PiQueryPowerRelations
 *     PnpNotifyDriverCallback
 *     PnpProcessRelation
 *     PnpReplacePartitionUnit
 *     PnpSaveGlobalsToMinidump
 *     PnpWatchdogBugcheck
 *     PoInitSystem
 *     PopEndMirroring
 *     PopGracefulShutdown
 *     PopInternalAddToDumpFile
 *     PopInternalSaveStackToDumpFile
 *     PopIrpWatchdogBugcheck
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     sub_1403F621C
 *     WheapAddToDumpFile
 * Callees:
 *     IopAddTriageDumpDataBlock
 *     KeAddTriageDumpDataBlock
 */

char __fastcall IoAddTriageDumpDataBlock(__int64 MaxDataSize, PVOID Address)
{
  ULONG v2; // esi
  unsigned __int64 v3; // rdi
  char v4; // bl
  SIZE_T v5; // r9
  unsigned int v7[2]; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+38h] [rbp-10h]

  v7[0] = IopNumTriageDumpDataBlocks;
  v2 = MaxDataSize;
  v3 = (unsigned int)Address;
  v7[1] = 256;
  v8 = &IopTriageDumpDataBlocks;
  v4 = IopAddTriageDumpDataBlock(1u, (__int64)v7, v7, MaxDataSize, (unsigned int)Address);
  IopNumTriageDumpDataBlocks = v7[0];
  if ( IopTriageDumpDataArray )
  {
    KeAddTriageDumpDataBlock(IopTriageDumpDataArray, v2, (PVOID)v3, v5);
  }
  return v4;
}
