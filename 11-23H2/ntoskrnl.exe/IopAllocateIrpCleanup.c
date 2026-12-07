/*
 * XREFs of IopAllocateIrpCleanup
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopSetEaOrQuotaInformationFile
 *     IopXxxControlFile
 *     IoSetInformation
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
 *     IopReleaseFileObjectLock
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall IopAllocateIrpCleanup(volatile __int32 *Object, PVOID a2)
{
  if ( a2 )
  {
    ObfDereferenceObject(a2);
  }
  if ( (Object[20] & 2) != 0 )
  {
    IopReleaseFileObjectLock(Object);
  }
  return ObfDereferenceObject((PVOID)Object);
}
