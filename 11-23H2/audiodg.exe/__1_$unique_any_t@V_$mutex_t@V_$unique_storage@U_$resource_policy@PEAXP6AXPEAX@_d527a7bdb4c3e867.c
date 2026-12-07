/*
 * XREFs of ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?CreateCrossProcessEvent@CStandardCrossProcessEventManager@@UEAAJPEAPEAUICrossProcessEvent@@@Z
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     _CAudioDGModule::CAudioDGModule_::_1_::dtor$1
 *     _CAudioDGModule::CAudioDGModule_::_1_::dtor$2
 *     _CAudioDGModule::CAudioDGModule_::_1_::dtor$4
 *     _CAudioPump::CAudioPump_::_1_::dtor$10
 *     _CAudioPump::CAudioPump_::_1_::dtor$13
 *     _CAudioPump::CAudioPump_::_1_::dtor$15
 *     _CAudioPump::CAudioPump_::_1_::dtor$6
 *     _CAudioPump::CAudioPump_::_1_::dtor$7
 *     _CAudioPump::CAudioPump_::_1_::dtor$8
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::Acquire_::_1_::dtor$0
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::ProcessLocalData_::Acquire_::_1_::dtor$0
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    wil::details::CloseHandle(v2, a2);
  }
}
