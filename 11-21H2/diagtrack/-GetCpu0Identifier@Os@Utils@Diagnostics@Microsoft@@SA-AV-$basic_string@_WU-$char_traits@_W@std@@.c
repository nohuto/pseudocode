/*
 * XREFs of ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800794CC
 * Callers:
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180078310 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800795E0 (_lambda_a80d0590c317aefc463d4c80dc976499_--operator().c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF7F8 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(__int64 a1)
{
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v3 = *(_OWORD *)&off_180332CC0;
  v4 = *(_OWORD *)&off_180332CD0;
  Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, &v4, &v3, a1);
  return a1;
}
