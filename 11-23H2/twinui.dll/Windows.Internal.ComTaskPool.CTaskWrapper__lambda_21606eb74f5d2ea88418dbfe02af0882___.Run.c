/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  result = ModalWindowExperienceManager::_ActivateModalExperience((__int64 *)(*(_QWORD *)(a1 + 24) + 32LL), a1 + 40);
  if ( (int)result < 0 )
  {
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
      (*(_QWORD *)(a1 + 16) + 120LL) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL),
      *(_QWORD *)(a1 + 24),
      0);
    if ( ModalExperienceManagerTelemetry::IsEnabled(v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v4,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"Activation failed");
    }
    return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
             *(ModalWindowExperienceManager **)(a1 + 16),
             *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 24) + 32LL));
  }
  return result;
}
