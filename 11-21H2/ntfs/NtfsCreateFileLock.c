/*
 * XREFs of NtfsCreateFileLock @ 0x1C0156B54
 * Callers:
 *     NtfsFastLock @ 0x1C00E9BC0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C014DC50 (NtfsFastUnlockSingle.c)
 *     NtfsCommonLockControl @ 0x1C0243638 (NtfsCommonLockControl.c)
 *     NtfsFastUnlockAll @ 0x1C0243B70 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0243E20 (NtfsFastUnlockAllByKey.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // si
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
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222A8Eu);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
