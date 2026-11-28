/*
 * XREFs of _Init_thread_header @ 0x1800B42F4
 * Callers:
 *     IsRunningOnLocalSystem @ 0x1800B8334 (IsRunningOnLocalSystem.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x1800DE5B8 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800DE660 (-get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive_0 @ 0x1800B20A1 (RtlAcquireSRWLockExclusive_0.c)
 *     RtlSleepConditionVariableSRW_0 @ 0x1800B436D (RtlSleepConditionVariableSRW_0.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive_0(&stru_180376D20);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    RtlSleepConditionVariableSRW_0(&ConditionVariable, &stru_180376D20, 0LL, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  RtlReleaseSRWLockExclusive_0(&stru_180376D20);
}
