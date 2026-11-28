/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E170
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18008CEE4 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18008F054 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::Acquire_::_1_::dtor$1 @ 0x180185F37 (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--FeatureStateData_--Acq_ea_180185F37.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D811C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$6 @ 0x1801D88B4 (_ConsolidateNewMenuExtensions_--_1_--dtor$6.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$3 @ 0x1805959A2 (_CPinnedList--InternalModify_--_1_--dtor$3.c)
 *     _CNewMenu::IsCacheVersionOutdated_::_1_::dtor$0 @ 0x1805E6194 (_CNewMenu--IsCacheVersionOutdated_--_1_--dtor$0.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$1 @ 0x1805EA93F (_CNewMenu--_InitMenuPopup_--_1_--dtor$1.c)
 * Callees:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800E0A38 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::ReleaseMutex(v2, a2);
}
