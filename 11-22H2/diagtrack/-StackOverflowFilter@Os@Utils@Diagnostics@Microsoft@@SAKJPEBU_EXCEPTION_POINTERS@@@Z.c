/*
 * XREFs of ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801838A8
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180072E60 (--$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAA.c)
 *     ??$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?FlushAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180106A20 (--$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-FlushAsync@.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180107570 (--$MethodToTpTimerCallbackAdapter@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallback@1.c)
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18010BF80 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 *     ??$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180118E40 (--$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@123@.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801D2CC0 (--$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAX.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802E9400 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@1.c)
 * Callees:
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x180183638 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StackOverflowFilter(int a1, const struct _EXCEPTION_POINTERS *a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == -1073741571 )
    Microsoft::Diagnostics::Utils::Os::FailFast(0xC00000FD, (ULONG_PTR)a2, retaddr);
  return 0LL;
}
