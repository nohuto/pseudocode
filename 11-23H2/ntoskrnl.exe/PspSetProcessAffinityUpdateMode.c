/*
 * XREFs of PspSetProcessAffinityUpdateMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeIsEmptyAffinityEx
 *     KeLeaveCriticalRegionThread
 *     PspLockUnlockProcessExclusive
 *     PspUpdateSingleProcessAffinity
 */

__int64 __fastcall PspSetProcessAffinityUpdateMode(struct _KTHREAD *a1, int *a2)
{
  _KPROCESS *Process; // rdi
  int v4; // eax
  int v5; // edx
  int v6; // r8d
  signed __int32 DirectoryTableBase; // edx
  signed __int32 v8; // eax
  bool v9; // zf

  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = *a2;
  v5 = (*a2 & 2) << 17;
  v6 = v5 | 0x80000;
  if ( (v4 & 1) == 0 )
  {
    v6 = v5;
  }
  _m_prefetchw(&Process[1].DirectoryTableBase);
  DirectoryTableBase = Process[1].DirectoryTableBase;
  v8 = DirectoryTableBase;
  do
  {
    if ( (v8 & 0xC0000) == v6 )
    {
      break;
    }
    if ( (DirectoryTableBase & 0x40000) != 0 )
    {
      return 3221225473LL;
    }
    v8 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&Process[1].DirectoryTableBase,
           v6 | DirectoryTableBase & 0xFFF3FFFF,
           DirectoryTableBase);
    v9 = DirectoryTableBase == v8;
    DirectoryTableBase = v8;
  }
  while ( !v9 );
  if ( v6 == 0x40000 )
  {
    PspLockUnlockProcessExclusive((__int64)Process, (__int64)a1);
  }
  else if ( (v6 & 0x80000) != 0 && KeDynamicPartitioningSupported )
  {
    --a1->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PspAffinityUpdateLock, 0);
    if ( !(unsigned int)KeIsEmptyAffinityEx(PspLastUpdateAffinityMask) )
    {
      PspUpdateSingleProcessAffinity((__int64)a1, (unsigned __int64)Process, PspLastUpdateAffinityMask);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspAffinityUpdateLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PspAffinityUpdateLock);
    }
    KeAbPostRelease((ULONG_PTR)&PspAffinityUpdateLock);
    KeLeaveCriticalRegionThread((__int64)a1);
  }
  return 0LL;
}
