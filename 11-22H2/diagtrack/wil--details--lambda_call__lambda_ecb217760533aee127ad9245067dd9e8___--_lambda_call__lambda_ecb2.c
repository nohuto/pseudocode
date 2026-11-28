/*
 * XREFs of wil::details::lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___::_lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___ @ 0x18023FCC8
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x18036170B (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1802EF1F4 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___::_lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v6; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v8; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591D0, 0LL, 0LL) )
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
        *(const struct Microsoft::Diagnostics::IScenarioDef **)(*(_QWORD *)a1 + 8LL),
        **(_BYTE **)(a1 + 8),
        v8,
        v6);
    }
  }
}
