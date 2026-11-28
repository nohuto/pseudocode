/*
 * XREFs of _lambda_7acfbfc9746b74935529e80191145f47_::operator() @ 0x180137A1C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800649B8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     wil::details::lambda_call__lambda_7acfbfc9746b74935529e80191145f47___::_lambda_call__lambda_7acfbfc9746b74935529e80191145f47___ @ 0x18015D214 (wil--details--lambda_call__lambda_7acfbfc9746b74935529e80191145f47___--_lambda_call__lambda_7acf.c)
 * Callees:
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVITriggerInst@23@K_K3@Z @ 0x180137AA8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_ptr@$$.c)
 */

__int64 __fastcall lambda_7acfbfc9746b74935529e80191145f47_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v6; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // r9

  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    a2,
                    a3,
                    a4);
  v6 = **(_QWORD **)(a1 + 40);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v8 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)(a1 + 32), CurrentThreadCycleTime);
  v9 = *(_QWORD **)(a1 + 24);
  v10 = *(_QWORD *)(a1 + 8);
  *v12 = v11;
  return Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
           UsageAnalyzer,
           *(_QWORD *)a1,
           v10,
           **(_QWORD **)(a1 + 16),
           (__int64)(v9[1] - *v9) >> 4,
           v8,
           v6);
}
