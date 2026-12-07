/*
 * XREFs of IopWaitAndAcquireFileObjectLock
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateAndGetWriteParameters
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
 *     IopWaitForLockAlertable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegion
 *     KeSetEventBoostPriorityEx
 *     ObfReferenceObject
 */

__int64 __fastcall IopWaitAndAcquireFileObjectLock(
        volatile signed __int32 *Object,
        char a2,
        char a3,
        ULONG_PTR a4,
        _BYTE *a5)
{
  NTSTATUS v9; // ebp
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF
  int Priority; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedIncrement(Object + 28);
  do
  {
    if ( !*((_DWORD *)Object + 29) && !_InterlockedExchange(Object + 29, 1) )
    {
      if ( a4 )
      {
        *(_BYTE *)(a4 + 18) = 1;
      }
      ObfReferenceObject((PVOID)Object);
      _InterlockedDecrement(Object + 28);
      return 0;
    }
    if ( a4 )
    {
      KeAbPreWait((__int64 *)a4);
    }
    v9 = IopWaitForLockAlertable((PVOID)(Object + 32), a2, a3);
    if ( a4 )
    {
      a4 = KeAbPreAcquire(Object + 32, a4, 0LL);
    }
  }
  while ( v9 >= 0 );
  _InterlockedDecrement(Object + 28);
  if ( !*((_DWORD *)Object + 29) && *((_DWORD *)Object + 28) )
  {
    Priority = KeGetCurrentThread()->Priority;
    KeSetEventBoostPriorityEx((__int64)(Object + 32), v11, &Priority, (__int64)(Object + 32), 0, 1);
  }
  if ( a4 )
  {
    KeAbPostReleaseEx((ULONG_PTR)(Object + 32), a4);
  }
  *a5 = 1;
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
