/*
 * XREFs of wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::_lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___
 * Callers:
 *     __anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1_::_1_::dtor$8
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     _lambda_84c775889c05b89f12ed6d0ff428b333_::operator()
 */

void __fastcall wil::details::lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___::_lambda_call__lambda_84c775889c05b89f12ed6d0ff428b333___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_84c775889c05b89f12ed6d0ff428b333_::operator()(a1);
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decwref(v3);
  }
}
