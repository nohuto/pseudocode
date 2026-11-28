/*
 * XREFs of NtfsCreateFileLock @ 0x1C015EA1C
 * Callers:
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsFastLock @ 0x1C015E660 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C015EAD0 (NtfsFastUnlockSingle.c)
 *     NtfsFastUnlockAll @ 0x1C024CD40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024CFF0 (NtfsFastUnlockAllByKey.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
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
      FsRtlFreeFileLock(FileLock);
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222AA3u);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
