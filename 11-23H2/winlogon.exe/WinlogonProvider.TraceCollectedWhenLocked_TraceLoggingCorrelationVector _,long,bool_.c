/*
 * XREFs of ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z
 */

void __fastcall WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(
        struct TraceLoggingCorrelationVector **a1,
        int *a2,
        char *a3)
{
  __int64 v6; // rcx
  WinlogonProvider *v7; // rcx

  if ( WinlogonProvider::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<WinlogonProvider>::get(
      v6,
      _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    WinlogonProvider::TraceCollectedWhenLocked_(v7, *a1, *a2, *a3);
  }
}
