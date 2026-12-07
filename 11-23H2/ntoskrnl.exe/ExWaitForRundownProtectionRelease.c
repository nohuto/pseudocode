/*
 * XREFs of ExWaitForRundownProtectionRelease
 * Callers:
 *     ?SmCompressCtxCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@@Z
 *     BgkNotifyDisplayOwnershipChange
 *     BgkpDisableConsole
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmLoadAppKey
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 *     CmpWaitForHiveLoadUnloadRundownRelease
 *     CmpWaitForShutdownRundownRelease
 *     CmpWorkItemRundown
 *     CmUnregisterMachineHiveLoadedNotification
 *     DbgkLkmdUnregisterCallback
 *     DbgpRemoveDebugPrintCallback
 *     EtwpCoverageSamplerStop
 *     EtwpInitializeCoverageSampler
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteSubscription
 *     ExpWnfFreeScopeInstance
 *     ExRegisterHost
 *     ExUnregisterExtension
 *     ExWaitForCallBacks
 *     HalpIommuCreateDevice
 *     IoDiskIoAttributionAllocate
 *     IommuDeleteAtsDevice
 *     IommuDevicePowerChange
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 *     IoShutdownSystem
 *     IoStopDiskIoAttributionForContext
 *     MiDeleteAllHardwareEnclaves
 *     MiInitializePartition
 *     MiModifiedPageWriter
 *     NtShutdownWorkerFactory
 *     ObDestroyHandleRevocationBlock
 *     ObUnRegisterCallbacks
 *     PfFbBufferListShutdown
 *     PfFileInfoNotify
 *     PfInitializeSuperfetch
 *     PfpRpInitialize
 *     PfpRpShutdown
 *     PfSnDeactivateTrace
 *     PfSnPowerBoost
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfTAccessTracingCleanup
 *     PoUnregisterCoalescingCallback
 *     PspExitThread
 *     PspIoRateEntryDeactivate
 *     PspIoRateEntryInitialize
 *     PspRundownSingleProcess
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsUnregisterSyscallProvider
 *     SmcCacheInitialize
 *     SmcCacheManagerInitialize
 *     SmcCacheRemove
 *     SmcStoreDelete
 *     SmDeletePartition
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     VmpCleanProcessAddressSpace
 * Callees:
 *     ExfWaitForRundownProtectionRelease
 */

void __stdcall ExWaitForRundownProtectionRelease(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 v1; // rax

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, 1LL, 0LL);
  if ( v1 >= 2 )
  {
    ExfWaitForRundownProtectionRelease((volatile signed __int64 *)RunRef, v1);
  }
}
