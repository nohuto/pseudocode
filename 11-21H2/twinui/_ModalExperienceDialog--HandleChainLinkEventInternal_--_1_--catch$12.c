/*
 * XREFs of _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$12 @ 0x1802B8391
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B660C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BD214 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch_12(
        unsigned __int8 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v4,
      L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)(a2 + 160));
  return 0LL;
}
