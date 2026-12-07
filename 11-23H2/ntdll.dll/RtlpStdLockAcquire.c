/*
 * XREFs of RtlpStdLockAcquire
 * Callers:
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlpStdLogCapturedStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpStdLockAcquire(_RTL_SRWLOCK *a1)
{
  if ( !byte_180187488 )
  {
    RtlAcquireSRWLockExclusive(a1);
  }
  return 1;
}
