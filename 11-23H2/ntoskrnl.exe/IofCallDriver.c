/*
 * XREFs of IofCallDriver
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     CcSetValidData
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     FsRtlBalanceReads
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     HalpCallWakeAlarmDriver
 *     HalpPassIrpFromFdoToPdo
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoAsynchronousPageWrite
 *     IoCallDriver
 *     IoPageReadEx
 *     IopCallDriverReference
 *     IopCloseFile
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentCallout
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousCall
 *     IopSynchronousServiceTail
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     NtApphelpCacheControl
 *     NtQueryInformationFile
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 *     PnpAsynchronousCall
 *     PnpQueryInterface
 *     PoCallDriver
 *     PopBatteryQueryStatus
 *     PopBatteryWaitTag
 *     PopDequeueQuerySetIrp
 *     PopFanWorker
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopQueueQuerySetIrp
 *     PopThermalWorker
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RawReadWriteDeviceControl
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SmKmIssueVolumeIo
 *     SmKmSendDeviceControl
 *     SmKmSendUsageNotification
 *     SmStorePhysicalRequestIssue
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdiVerifyBootDisk
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     WmipForwardWmiIrp
 * Callees:
 *     _guard_dispatch_icall
 *     IopPerfCallDriver
 *     IopPoHandleIrp
 *     IovCallDriver
 *     KeBugCheckEx
 */

NTSTATUS __stdcall IofCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  struct _IO_STACK_LOCATION *v2; // rax
  __int64 MajorFunction; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( IopDispatchCallDriver )
  {
    if ( IopDispatchCallDriver == 3 )
    {
      return IopPerfCallDriver(DeviceObject, Irp);
    }
    else
    {
      return IovCallDriver(DeviceObject, Irp, retaddr);
    }
  }
  else
  {
    if ( --Irp->CurrentLocation <= 0 )
    {
      KeBugCheckEx(0x35u, (ULONG_PTR)Irp, 0LL, 0LL, 0LL);
    }
    v2 = Irp->Tail.Overlay.CurrentStackLocation - 1;
    Irp->Tail.Overlay.CurrentStackLocation = v2;
    MajorFunction = v2->MajorFunction;
    v2->DeviceObject = DeviceObject;
    if ( (_BYTE)MajorFunction == 22 && (unsigned __int8)(v2->MinorFunction - 2) <= 1u )
    {
      return IopPoHandleIrp(Irp);
    }
    else
    {
      return ((__int64 (__fastcall *)(PDEVICE_OBJECT))DeviceObject->DriverObject->MajorFunction[MajorFunction])(DeviceObject);
    }
  }
}
