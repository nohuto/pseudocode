/*
 * XREFs of ExAllocatePoolWithTag
 * Callers:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     CcAllocateInitializeBcb
 *     CcAllocateInitializeMbcb
 *     CcAllocateInitializeVacbArray
 *     CcAllocateObcb
 *     CcCreatePartition
 *     CcCreatePrivateVolumeCacheMap
 *     CcCreateVacbArray
 *     CcDeferWrite
 *     CcExtendVacbArray
 *     CcInitializeCacheMapInternal
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     CcInitializeProcessor
 *     CcInitializeVacbs
 *     CcInitializeVolumeCacheMap
 *     CcPostVolumeTelemetry
 *     CcQueryRegKeyValue
 *     CcQueueAsyncGetDeviceGuid
 *     CcRegisterExternalCache
 *     CcSetDirtyInMask
 *     CcSetupWatchForRegistryChanges
 *     CreateNewEventEntry
 *     CreateTlgAggregateSession
 *     DbgkCaptureLiveDump
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpTriageDumpInitialize
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePool
 *     ExAllocatePoolZero
 *     ExRegisterHost
 *     FsRtlAddEntry
 *     FsRtlAllocateAePushLock
 *     FsRtlAllocatePool
 *     FsRtlAllocatePoolWithTag
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlInitSystem
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlTruncateBaseMcb
 *     IoReadPartitionTable
 *     IoWritePartitionTable
 *     KGetAppModelStateSeparatedRegKeyPath
 *     LkmdTelCreateReport
 *     ObpAllocateObject
 *     RawInitializeVcb
 *     RawQueryFileSystemInformation
 *     RtlpSetSecurityObject
 *     SddlpAlloc
 *     SddlpReAlloc
 *     SddlpUuidToString
 *     SeCaptureAcl
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAdtMarshallAuditRecord
 *     SepCaptureAuditPolicy
 *     VerifierExAllocatePoolWithTag
 *     ViDeadlockKernelVerifierLookasideAllocate
 *     VrpAddNamespaceNodeToList
 *     VrpDestroyNamespaceNode
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 */

PVOID __stdcall ExAllocatePoolWithTag(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  return (PVOID)ExpAllocatePoolWithTagFromNode(PoolType);
}
