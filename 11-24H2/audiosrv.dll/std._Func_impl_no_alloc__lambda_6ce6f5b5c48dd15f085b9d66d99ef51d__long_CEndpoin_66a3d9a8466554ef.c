/*
 * XREFs of std::_Func_impl_no_alloc__lambda_6ce6f5b5c48dd15f085b9d66d99ef51d__long_CEndpointCharacteristics___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?AddEffectPackConfigurationIfApplicable@CEndpointCharacteristics@@QEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?ReconcileEffectPacksOnEndpoint@CEndpointCharacteristics@@QEAAXXZ
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_6ce6f5b5c48dd15f085b9d66d99ef51d__long_CEndpointCharacteristics___::_Do_call(
        __int64 a1,
        CEndpointCharacteristics **a2)
{
  CEndpointCharacteristics *v2; // rbx
  __int64 *v3; // rdx
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *(__int64 **)(a1 + 8);
  v5 = 0;
  result = CEndpointCharacteristics::AddEffectPackConfigurationIfApplicable((__int64)v2, v3, &v5);
  if ( v5 )
  {
    CEndpointCharacteristics::ReconcileEffectPacksOnEndpoint(v2);
    return CEndpointCharacteristics::DetermineCurrentEffectPack(v2);
  }
  return result;
}
