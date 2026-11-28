/*
 * XREFs of ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180167CA4
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7PEAUFailureInfo@2@@Z @ 0x1800F4630 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7P.c)
 *     ??$InternalCallback@U_SEB_EVENT_HEADER@@@?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAAXPEBU_SEB_EVENT_HEADER@@K@Z @ 0x180113738 (--$InternalCallback@U_SEB_EVENT_HEADER@@@-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@w.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x180173A10 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180174860 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180174950 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x180182D58 (--$InternalCallback@G@-$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z.c)
 *     ??$InternalCallback@I@?$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z @ 0x180182DC4 (--$InternalCallback@I@-$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z.c)
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180182E30 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 *     ??$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@?$wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@QEAAXPEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@K@Z @ 0x180196E30 (--$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@-$wnf_subscription_state@U_CMS_WNF_CONTA.c)
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x1801B1B40 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 *     ??$InternalCallback@T_RM_QUIET_MODE_DATA@@@?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAAXPEBT_RM_QUIET_MODE_DATA@@K@Z @ 0x1801B1BAC (--$InternalCallback@T_RM_QUIET_MODE_DATA@@@-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@detai.c)
 *     ??$InternalCallback@U_PO_POWER_BUTTON_STATE@@@?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@QEAAXPEBU_PO_POWER_BUTTON_STATE@@K@Z @ 0x1801B1C18 (--$InternalCallback@U_PO_POWER_BUTTON_STATE@@@-$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@.c)
 *     ??$InternalCallback@W4PO_BATTERY_LEVEL@@@?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAAXPEBW4PO_BATTERY_LEVEL@@K@Z @ 0x1801B1C84 (--$InternalCallback@W4PO_BATTERY_LEVEL@@@-$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@w.c)
 *     ??$InternalCallback@E@?$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z @ 0x1801E2B78 (--$InternalCallback@E@-$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}
