/*
 * XREFs of IoGetRelatedDeviceObject
 * Callers:
 *     BuildQueryDirectoryIrp
 *     CcMdlReadComplete
 *     CcMdlWriteComplete
 *     CcSetValidData
 *     CcZeroData
 *     CmpFileFlushAndPurge
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileExtents
 *     FsRtlGetFileSize
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlMdlRead
 *     FsRtlMdlReadComplete
 *     FsRtlMdlReadEx
 *     FsRtlMdlWriteComplete
 *     FsRtlPrepareMdlWrite
 *     FsRtlPrepareMdlWriteEx
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     IoAsynchronousPageWrite
 *     IoAttachDevice
 *     IoGetDeviceObjectPointer
 *     IoPageReadEx
 *     IopCloseFile
 *     IopCopyOffloadCapable
 *     IopDeleteFile
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetBasicInformationFile
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopOpenLinkOrRenameTarget
 *     IopParseDevice
 *     IopParseFile
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopSetRemoteLink
 *     IopXxxControlFile
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     MiCreatePagingFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     NtWriteFileGather
 *     PiPagePathSetState
 *     PnpGetRelatedTargetDevice
 *     PopGetPolicyDeviceObject
 *     RawSetInformation
 *     SmKmIsVolumeIoPossible
 *     SmKmSendUsageNotification
 *     SmKmStoreFileOpenVolume
 *     SmpUtilsGetControlDevice
 *     VhdiMountVhdFile
 *     WmipGetFilePDO
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __stdcall IoGetRelatedDeviceObject(PFILE_OBJECT FileObject)
{
  PVPB Vpb; // rax
  PDEVICE_OBJECT result; // rax
  struct _DEVICE_OBJECT *AttachedDevice; // rdx
  _QWORD *FileObjectExtension; // r8
  PVPB v5; // rax
  PDEVICE_OBJECT *v6; // rcx

  Vpb = FileObject->Vpb;
  if ( (!Vpb || (result = Vpb->DeviceObject) == 0LL)
    && ((FileObject->Flags & 0x800) != 0
     || (v5 = FileObject->DeviceObject->Vpb) == 0LL
     || (result = v5->DeviceObject) == 0LL) )
  {
    result = FileObject->DeviceObject;
  }
  AttachedDevice = result->AttachedDevice;
  if ( AttachedDevice )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension
      && FileObjectExtension != IopRevocationExtension
      && (v6 = (PDEVICE_OBJECT *)FileObjectExtension[2]) != 0LL
      && *v6 )
    {
      while ( result != *v6 )
      {
        result = result->AttachedDevice;
        if ( !result )
        {
          goto LABEL_5;
        }
      }
      return *v6;
    }
    else
    {
      do
      {
LABEL_5:
        result = AttachedDevice;
        AttachedDevice = AttachedDevice->AttachedDevice;
      }
      while ( AttachedDevice );
    }
  }
  return result;
}
