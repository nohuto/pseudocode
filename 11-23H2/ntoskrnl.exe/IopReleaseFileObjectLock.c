/*
 * XREFs of IopReleaseFileObjectLock
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateIrpCleanup
 *     IopCloseFile
 *     IopExceptionCleanupEx
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtQueryInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetInformationFile
 *     NtWriteFileGather
 * Callees:
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeSetEventBoostPriorityEx
 *     ObfDereferenceObject
 */

void __fastcall IopReleaseFileObjectLock(volatile __int32 *Object)
{
  int Priority; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  Priority = KeGetCurrentThread()->Priority;
  _InterlockedExchange(Object + 29, 0);
  if ( *((_DWORD *)Object + 28) )
  {
    KeSetEventBoostPriorityEx((__int64)(Object + 32), &v3, &Priority, (__int64)(Object + 32), 0, 1);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 32));
  ObfDereferenceObject((PVOID)Object);
  KeLeaveCriticalRegion();
}
