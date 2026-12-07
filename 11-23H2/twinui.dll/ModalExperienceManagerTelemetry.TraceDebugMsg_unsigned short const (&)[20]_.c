/*
 * XREFs of ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z
 * Callers:
 *     ??1ViewInfo@@QEAA@XZ
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(unsigned __int16 *a1)
{
  __int64 v2; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v3, a1);
  }
}
