/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CFB3C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___::_ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___ @ 0x1800C0160 (wil--details--ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___--_ScopeExitFn__lambda_ae72.c)
 *     _lambda_03a25d53b93c9f60cfadd01af91b70ee_::operator() @ 0x1800C0220 (_lambda_03a25d53b93c9f60cfadd01af91b70ee_--operator().c)
 *     _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C04AC (_lambda_c7420165d44daad070912691c1ea598e_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D0CE0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$13 @ 0x1802D1334 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$13.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802D20F0 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802D2E3C (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18005E434 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x180111424 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CFA90 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802D5664 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  struct EventRegistrationToken *v4; // r14
  std::_Ref_count_base *v5; // rdi
  struct EventRegistrationToken *v6; // rbp
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  if ( *((_QWORD *)this + 21) )
  {
    v5 = (std::_Ref_count_base *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
    v4 = (struct EventRegistrationToken *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    v6 = v4;
  }
  else
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v4 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v7,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v8, L"DismissExperience", v6[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 20) + 120LL), v6[4]);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
