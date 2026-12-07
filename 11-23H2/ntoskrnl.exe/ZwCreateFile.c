/*
 * XREFs of ZwCreateFile
 * Callers:
 *     BapdpProcessBCDCache
 *     BapdpProcessVsmKeyBlobs
 *     CmpInitBackupHive
 *     CmpOpenFileWithExtremePrejudice
 *     CmpOpenHiveFile
 *     CmpVolumeContextStart
 *     CmpVolumeManagerGetContextForFilePath
 *     DifZwCreateFileWrapper
 *     EmInitSystem
 *     EtwpCreateDirectoryFile
 *     ExpGetSystemWriteConstraintInformation
 *     FsRtlpOpenDev
 *     IopBootLogToFile
 *     KdpCreateFileCallback
 *     LdrpMapResourceFile
 *     PiCreateDirectoryPath
 *     PiCreateDriverDataDirectoryRoot
 *     PopFlushVolumeWorker
 *     PopGetPolicyDeviceObject
 *     PspIoRateEntryActivate
 *     RtlFileMapInitializeByNtPath
 *     SdbpGetFileTimestamp
 *     SmKmStoreFileOpenVolume
 *     SmpUtilsGetControlDevice
 *     VhdiMountVhdFile
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
