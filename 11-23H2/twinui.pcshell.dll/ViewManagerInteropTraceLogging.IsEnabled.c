/*
 * XREFs of ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 * Callers:
 *     ??$CommitImportanceVector@IAEAT_RM_ACTIVITY_IMPORTANCE@@@ViewManagerInteropTraceLogging@@SAX$$QEAIAEAT_RM_ACTIVITY_IMPORTANCE@@@Z
 *     _lambda_1be1e40747901402039ac9a9af83119a_::operator()
 *     _lambda_d1defa04705501fb10e3f00eb63c4368_::operator()
 *     _lambda_e1e333736bfc613a027e396b29f06629_::operator()
 *     _lambda_f2c26bad65fa2b8f49fea49bca5a1348_::operator()
 * Callees:
 *     ?get@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAAPEAVViewManagerInteropTraceLogging@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall ViewManagerInteropTraceLogging::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<ViewManagerInteropTraceLogging>::get(
         a1,
         (void (__cdecl *)())_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
