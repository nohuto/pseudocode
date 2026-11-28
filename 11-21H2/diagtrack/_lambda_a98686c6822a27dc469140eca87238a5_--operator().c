/*
 * XREFs of _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180234CFC
 * Callers:
 *     wil::details::lambda_call__lambda_a98686c6822a27dc469140eca87238a5___::_lambda_call__lambda_a98686c6822a27dc469140eca87238a5___ @ 0x180178414 (wil--details--lambda_call__lambda_a98686c6822a27dc469140eca87238a5___--_lambda_call__lambda_a986.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180077FA4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x1800DF148 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z.c)
 */

void __fastcall lambda_a98686c6822a27dc469140eca87238a5_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v6; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v8; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) >> 10;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v8 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 96LL),
           CurrentThreadCycleTime);
    Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
      UsageAnalyzer,
      *(const struct _GUID **)a1,
      **(_BYTE **)(a1 + 8),
      v8,
      v6);
  }
}
