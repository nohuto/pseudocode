/*
 * XREFs of IoBuildDeviceIoControlRequest
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     FsRtlBalanceReads
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlQueryCachedVdl
 *     HalpCallWakeAlarmDriver
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpSetAcpiRealTimeClock
 *     IopCreateArcName
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentRequest
 *     IopLoadFileSystemDriver
 *     IopSetRemoteLink
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     NtApphelpCacheControl
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     RawPerformDevIoCtrl
 *     RawQueryFsSizeInfo
 *     SmKmSendDeviceControl
 *     VhdiMountVhdFile
 *     VhdiVerifyBootDisk
 * Callees:
 *     IopBuildDeviceIoControlRequest
 */

PIRP __stdcall IoBuildDeviceIoControlRequest(
        ULONG IoControlCode,
        PDEVICE_OBJECT DeviceObject,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  return IopBuildDeviceIoControlRequest(
           IoControlCode,
           (__int64)DeviceObject,
           (struct _NAMED_PIPE_CREATE_PARAMETERS *)InputBuffer,
           InputBufferLength,
           (__int64)OutputBuffer,
           OutputBufferLength,
           InternalDeviceIoControl,
           Event,
           IoStatusBlock,
           retaddr);
}
