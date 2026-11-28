/*
 * XREFs of _Init_thread_footer @ 0x1800B4288
 * Callers:
 *     IsRunningOnLocalSystem @ 0x1800B8334 (IsRunningOnLocalSystem.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x1800DE5B8 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800DE660 (-get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RtlReleaseSRWLockExclusive_0 @ 0x1800B2095 (RtlReleaseSRWLockExclusive_0.c)
 *     RtlAcquireSRWLockExclusive_0 @ 0x1800B20A1 (RtlAcquireSRWLockExclusive_0.c)
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  RtlAcquireSRWLockExclusive_0(&stru_180376D20);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  RtlReleaseSRWLockExclusive_0(&stru_180376D20);
  RtlWakeAllConditionVariable_0(&ConditionVariable);
}
