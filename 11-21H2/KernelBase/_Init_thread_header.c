/*
 * XREFs of _Init_thread_header @ 0x1800B94C4
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x18005FE34 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive_0 @ 0x1800B7321 (RtlAcquireSRWLockExclusive_0.c)
 *     RtlSleepConditionVariableSRW_0 @ 0x1800B953D (RtlSleepConditionVariableSRW_0.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive_0(&stru_180338C90);
  while ( *a1 )
  {
    if ( *a1 != -1 )
    {
      *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
      goto LABEL_7;
    }
    RtlSleepConditionVariableSRW_0(&ConditionVariable, &stru_180338C90, 0LL, 0);
  }
  *a1 = -1;
LABEL_7:
  RtlReleaseSRWLockExclusive_0(&stru_180338C90);
}
