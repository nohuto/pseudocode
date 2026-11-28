/*
 * XREFs of _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x180076CBC
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180076AFC (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___ @ 0x180076C9C (wil--details--lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___--_lambda_call__lambda_4a42.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180077FA4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1802B0514 (-ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  const struct _GUID *v15; // rax

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(v6 + 8);
  v8 = *(_QWORD **)v6;
  v9 = (__int64)v7 - *(_QWORD *)v6;
  v10 = 1LL;
  v11 = v9 >> 4;
  if ( v11 > 1 )
    v10 = v11;
  v12 = v3 % v10;
  v13 = v3 / v10;
  while ( v8 != v7 )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v12,
                      v4,
                      v5);
    v15 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 72LL))(*v8);
    Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(UsageAnalyzer, v15, v13);
    v8 += 2;
  }
}
