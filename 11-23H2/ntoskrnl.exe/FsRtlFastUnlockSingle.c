/*
 * XREFs of FsRtlFastUnlockSingle
 * Callers:
 *     FsRtlProcessFileLock
 * Callees:
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 */

NTSTATUS __stdcall FsRtlFastUnlockSingle(
        PFILE_LOCK FileLock,
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *FileOffset,
        PLARGE_INTEGER Length,
        PEPROCESS ProcessId,
        ULONG Key,
        PVOID Context,
        BOOLEAN AlreadySynchronized)
{
  PVOID LockInformation; // r10

  LockInformation = FileLock->LockInformation;
  if ( !LockInformation )
  {
    return STATUS_RANGE_NOT_LOCKED;
  }
  if ( (unsigned __int64)(Length->QuadPart + FileOffset->QuadPart - 1) < FileOffset->QuadPart && Length->QuadPart )
  {
    return STATUS_INVALID_LOCK_RANGE;
  }
  if ( (unsigned int)FsRtlFastUnlockSingleExclusive(
                       (__int64)LockInformation,
                       (_RTL_SPLAY_LINKS *)FileObject,
                       (unsigned __int64 *)&FileOffset->QuadPart,
                       (_RTL_SPLAY_LINKS **)Length,
                       (_RTL_SPLAY_LINKS *)ProcessId,
                       Key,
                       (__int64)Context,
                       0,
                       1) )
  {
    return FsRtlFastUnlockSingleShared(
             (__int64)FileLock->LockInformation,
             (_RTL_SPLAY_LINKS *)FileObject,
             (unsigned __int64 *)&FileOffset->QuadPart,
             (_RTL_SPLAY_LINKS **)Length,
             (_RTL_SPLAY_LINKS *)ProcessId,
             Key,
             (__int64)Context,
             0,
             1);
  }
  return 0;
}
