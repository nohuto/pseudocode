/*
 * XREFs of _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x18015EBC0
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___ @ 0x1801203F0 (wil--details--lambda_call__lambda_c30787208b28924d29dff37d7036f660___--_lambda_call__lambda_c307.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 */

int __fastcall lambda_c30787208b28924d29dff37d7036f660_::operator()(
        unsigned __int64 **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v5; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v8; // rdi

  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591D0, 0LL, 0LL);
  if ( v5 )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v8 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**a1, CurrentThreadCycleTime);
    std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1176));
    *((_QWORD *)UsageAnalyzer + 175) += v8;
    LODWORD(v5) = _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1176));
  }
  return v5;
}
