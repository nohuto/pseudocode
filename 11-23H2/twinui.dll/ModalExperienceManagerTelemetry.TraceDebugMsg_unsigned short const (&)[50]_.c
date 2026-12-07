/*
 * XREFs of ??$TraceDebugMsg@AEAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0DC@$$CBG@Z
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[50]>(__int64 a1)
{
  __int64 v1; // rcx
  ModalExperienceManagerTelemetry *v2; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v2, L"Could not set light dismiss window as foreground.");
  }
}
