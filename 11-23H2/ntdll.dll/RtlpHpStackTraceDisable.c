/*
 * XREFs of RtlpHpStackTraceDisable
 * Callers:
 *     RtlpHpStackTraceConfig
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpEnumProcessHeaps
 *     RtlReleaseSRWLockExclusive
 *     RtlStackDbContextCleanup
 */

void RtlpHpStackTraceDisable()
{
  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801881E8 & 1) != 0 )
  {
    dword_1801881E8 = 0;
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpHpStackTraceHeapDisable, 0LL, 2);
    RtlStackDbContextCleanup((__int64)&qword_1801881F0);
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
}
