/*
 * XREFs of ExInitializePushLock
 * Callers:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     DbgpInsertDebugPrintCallback
 *     EtwpInitializeCoverageSampler
 *     ExAllocateCallBack
 *     HalpIommuCreateDevice
 *     IoDiskIoAttributionAllocate
 *     IoInitSystemPreDrivers
 *     IommuCreateAtsDevice
 *     IommupMapDeviceInternal
 *     IoRegisterPriorityCallback
 *     ObRegisterCallbacks
 *     PfFbBufferListInitialize
 *     PfInitializeSuperfetch
 *     PfpRpInitialize
 *     PfSnAsyncContextInitialize
 *     PfSnBeginTrace
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfTAccessTracingInitialize
 *     PoRegisterCoalescingCallback
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspInitializeSyscallProvider
 *     PspInitPhase0
 *     PspIoRateEntryInitialize
 *     SepCreateLogonSessionTrack
 *     SmcCacheInitialize
 *     SmcCacheManagerInitialize
 *     SmKmStoreAdd
 *     SmPartitionInitialize
 *     VmpProcessContextSetup
 * Callees:
 *     <none>
 */

void __stdcall ExInitializePushLock(PEX_RUNDOWN_REF RunRef)
{
  RunRef->Count = 0LL;
}
