/*
 * XREFs of ZwWaitForSingleObject
 * Callers:
 *     BiAcquireBcdSyncMutant
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     DifZwWaitForSingleObjectWrapper
 *     ExpPartitionDestroy
 *     FsRtlpRegisterProviderWithMUP
 *     IopFileUtilWalkDirectoryTreeHelper
 *     MiDeletePartitionResources
 *     MiZeroPageThread
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PspShutdownCsrProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwWaitForSingleObject(HANDLE Handle, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
