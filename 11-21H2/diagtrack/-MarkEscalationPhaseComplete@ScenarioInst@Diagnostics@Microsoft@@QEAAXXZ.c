/*
 * XREFs of ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008AD98
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004D484 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008ABE8 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x180178248 (wil--details--lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___--_lambda_call__lambda_60a7.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180237C40 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  HANDLE **v1; // rdi
  HANDLE **i; // rbx

  v1 = (HANDLE **)*((_QWORD *)this + 21);
  for ( i = (HANDLE **)*((_QWORD *)this + 20); i != v1; i += 2 )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(*i);
}
