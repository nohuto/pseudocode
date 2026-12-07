/*
 * XREFs of _anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation
 * Callers:
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::shared_ptr_PinOperationContext__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____________lambda_ef8a17c265bb0005e522c2850a8986c4___
 */

bool __fastcall anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  std::_Ref_count_base *v5; // rcx
  bool v6; // bl
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::shared_ptr_PinOperationContext__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____________lambda_ef8a17c265bb0005e522c2850a8986c4___(
    v8,
    *(_QWORD **)(a1 + 24),
    *(_QWORD **)(a1 + 32),
    a3,
    0LL,
    v8[1]);
  v5 = (std::_Ref_count_base *)a3[1];
  v6 = v8[0] != *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return v6;
}
