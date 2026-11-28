/*
 * XREFs of _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x1802B4EC4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___ @ 0x1802B4610 (wil--details--ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___--_ScopeExitFn__lambda_02e8.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802C1B14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802BD1A8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

__int64 __fastcall lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( ModalExperienceManagerTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v5,
      L"ShowViewTriggered failed, dismissing view",
      *(_QWORD *)(v2 + 32));
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)a1,
           *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
}
