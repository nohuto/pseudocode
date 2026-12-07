/*
 * XREFs of RtlpStdLockRelease
 * Callers:
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlpStdLogCapturedStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpStdLockRelease(_RTL_SRWLOCK *a1)
{
  if ( !byte_180187488 )
  {
    RtlReleaseSRWLockExclusive(a1);
  }
}
