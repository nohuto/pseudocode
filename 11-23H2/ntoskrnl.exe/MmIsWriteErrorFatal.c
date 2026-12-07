/*
 * XREFs of MmIsWriteErrorFatal
 * Callers:
 *     CcIsFatalWriteError
 *     FsRtlLogCcFlushError
 *     MiFlushControlArea
 *     MiWriteComplete
 * Callees:
 *     FsRtlIsTotalDeviceFailure
 */

_BOOL8 __fastcall MmIsWriteErrorFatal(int a1, int a2, NTSTATUS a3)
{
  if ( a3 != STATUS_FILE_LOCK_CONFLICT
    && (a1 && a2 || a3 == STATUS_FILE_INVALID || a3 == STATUS_FILE_CORRUPT_ERROR || a3 == STATUS_VOLUME_DISMOUNTED)
    || a3 == STATUS_NO_SUCH_DEVICE )
  {
    return 1LL;
  }
  if ( a3 == STATUS_DEVICE_NOT_CONNECTED )
  {
    if ( !a1 || !a2 )
    {
      return 1LL;
    }
  }
  else if ( a3 == STATUS_MEDIA_WRITE_PROTECTED && a1 )
  {
    return 1LL;
  }
  return !FsRtlIsTotalDeviceFailure(a3);
}
