/*
 * XREFs of IopAllocateIrpExReturn
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpMustSucceed
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopFlushBuffersFile
 *     IopGetFileInformation
 *     IopGetSetSecurityObject
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopXxxControlFile
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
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
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 */

IRP *__fastcall IopAllocateIrpExReturn(__int64 a1, char a2, char a3)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( !IopDispatchAllocateIrp )
  {
    return (IRP *)IopAllocateIrpPrivate(a1, a2, a3);
  }
  if ( IopDispatchAllocateIrp == 2 || ViVerifyAllDrivers != 1 )
  {
    return IopAllocateIrpWithExtension(a1, a2, a3);
  }
  return (IRP *)IovAllocateIrp(a1, a2, a3, retaddr);
}
