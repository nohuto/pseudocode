/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B660C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___::_ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___ @ 0x1800B6BF0 (wil--details--ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___--_ScopeExitFn__lambda_7a1d.c)
 *     _lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator() @ 0x1800B6D98 (_lambda_449761a5f5e5720e9fe9ff05d8a89831_--operator().c)
 *     _lambda_d4006515776b8c63e31e8be91bd7ab6e_::operator() @ 0x1800B7090 (_lambda_d4006515776b8c63e31e8be91bd7ab6e_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B7D60 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$12 @ 0x1802B8391 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$12.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802B9160 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802B9EAC (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802B6560 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802BD1A8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  std::_Ref_count_base *v5; // rdi
  struct EventRegistrationToken *v6; // rsi
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  if ( *((_QWORD *)this + 21) )
  {
    v5 = (std::_Ref_count_base *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
    v6 = (struct EventRegistrationToken *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v6 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v4, v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v7,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v8, L"DismissExperience", v6[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 20) + 120LL), v6[4]);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
