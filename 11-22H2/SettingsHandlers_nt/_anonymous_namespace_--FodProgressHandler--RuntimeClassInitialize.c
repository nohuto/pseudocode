/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x180083880
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x180082774 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180083AE0 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl_ea_180083AE0.c)
 */

__int64 anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize()
{
  const char *v0; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x96,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v0);
  }
  return result;
}
