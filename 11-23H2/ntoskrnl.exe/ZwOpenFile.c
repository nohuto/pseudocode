/*
 * XREFs of ZwOpenFile
 * Callers:
 *     ApiSetpLoadSchemaImage
 *     AslDoesDirectoryExistNtPath
 *     AslDoesFileExistNtPath
 *     AslpPathWildcardAllocMatchNode
 *     BiCreatePartitionDevice
 *     BiGetDriveLayoutInformation
 *     BiGetNtPartitionPath
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     BiGetPhysicalDriveName
 *     BiIsVolumePartitionInformationRetained
 *     BiLogFileOwnerProcess
 *     CimfsInitializeBootDisk
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     CmpLogHiveFileInaccessible
 *     CmpOpenFileWithExtremePrejudice
 *     DbgkPostModuleMessage
 *     DbgkpSectionToFileHandle
 *     DbgkSendSystemDllMessages
 *     DifZwOpenFileWrapper
 *     EtwpGetDriverDataDosPath
 *     EtwpUpdateFileInfoDriverRegistration
 *     ExpGetDriveGeometry
 *     ExpGetGlobalLocaleSection
 *     ExpGetPartitionTableInfo
 *     ExpTranslateNtPath
 *     HalpAcquirePccInterface
 *     IoAttachDevice
 *     IoGetDeviceObjectPointer
 *     IoInitSystemPreDrivers
 *     IopApplySystemPartitionProt
 *     IopFileUtilClearAttributes
 *     IopFileUtilRename
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopIsNotNativeDriverImage
 *     IopMarkBootPartition
 *     IopValidateJunctionTarget
 *     KsepSdbMapToMemory
 *     KsepShimDatabaseTime
 *     MiCreateSectionForDriver
 *     MiOpenHotPatchFile
 *     NtGetNlsSectionPtr
 *     PiDrvDbQuerySystemPathWin32
 *     PiGetDriverImageDirectory
 *     PiInitializeDDB
 *     PiOpenDirectoryWithRoot
 *     PipCriticalDeviceWaitCallback
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopValidateHiberFileSize
 *     PpLastGoodDeleteFilesCallback
 *     PsCheckProcessFileSigningLevel
 *     PspLocateSystemDll
 *     RamdiskStart
 *     RtlLockBootStatusData
 *     SecureDump_LoadCertAndProvisionKey
 *     SiOpenDevice
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG ShareAccess,
        ULONG OpenOptions)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
