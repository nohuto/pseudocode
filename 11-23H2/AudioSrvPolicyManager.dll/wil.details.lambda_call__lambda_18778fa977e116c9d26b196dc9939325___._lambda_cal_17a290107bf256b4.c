/*
 * XREFs of wil::details::lambda_call__lambda_18778fa977e116c9d26b196dc9939325___::_lambda_call__lambda_18778fa977e116c9d26b196dc9939325___
 * Callers:
 *     _ApplicationSpecificEndpointInfo::AttemptToUpdateEndpointInterfaceId_::_1_::dtor$3
 *     _ApplicationSpecificEndpointInfo::RuntimeClassInitialize_::_1_::dtor$0
 *     _CApplicationManager::RpcGetProcess_::_1_::dtor$2
 *     _CWindowsPolicyManager::InitAccessibilityAudioSettings_::_1_::dtor$0
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call__lambda_18778fa977e116c9d26b196dc9939325___::_lambda_call__lambda_18778fa977e116c9d26b196dc9939325___(
        __int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return RpcRevertToSelf();
  }
  return result;
}
