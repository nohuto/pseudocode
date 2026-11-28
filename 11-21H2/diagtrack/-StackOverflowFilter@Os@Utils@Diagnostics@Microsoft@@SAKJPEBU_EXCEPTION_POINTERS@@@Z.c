/*
 * XREFs of ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801903B8
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801C76D0 (--$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAX.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802ABC70 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@1.c)
 * Callees:
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x180190144 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StackOverflowFilter(int a1, const struct _EXCEPTION_POINTERS *a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == -1073741571 )
    Microsoft::Diagnostics::Utils::Os::FailFast(0xC00000FD, (ULONG_PTR)a2, retaddr);
  return 0LL;
}
