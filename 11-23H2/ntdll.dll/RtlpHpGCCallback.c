/*
 * XREFs of RtlpHpGCCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 *     RtlpHpTlLogGCTimerFinished
 */

void __fastcall RtlpHpGCCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpHpGCFlushCallback, 0LL, 0);
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    RtlpHpTlLogGCTimerFinished(v4, v3, v5, v6);
  }
  RtlpHpGCTimerScheduled = 0;
}
