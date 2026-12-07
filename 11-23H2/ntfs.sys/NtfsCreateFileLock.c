/*
 * XREFs of NtfsCreateFileLock
 * Callers:
 *     NtfsCommonLockControl
 *     NtfsFastLock
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // di
  FILE_LOCK *FileLock; // rbx

  v4 = 1;
  FileLock = FsRtlAllocateFileLock(0LL, 0LL);
  if ( FileLock )
  {
    FsRtlAcquireHeaderMutex(a1 + 112, a1 + 152);
    if ( !*(_QWORD *)(a1 + 568) )
    {
      *(_QWORD *)(a1 + 568) = FileLock;
      FileLock = 0LL;
    }
    FsRtlReleaseHeaderMutex(a1 + 112, a1 + 152);
    if ( FileLock )
    {
      FsRtlFreeFileLock(FileLock);
    }
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222AA4u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0;
  }
  return v4;
}
