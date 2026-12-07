/*
 * XREFs of FsRtlFreeFileLock
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     FsRtlUninitializeFileLock
 */

void __stdcall FsRtlFreeFileLock(PFILE_LOCK FileLock)
{
  FsRtlUninitializeFileLock(FileLock);
  ExFreeToNPagedLookasideList(&FsRtlFileLockLookasideList, FileLock);
}
