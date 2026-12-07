/*
 * XREFs of wil::scope_exit__lambda_bc7cf14f3793c9979d02e371feb26786___
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_bc7cf14f3793c9979d02e371feb26786___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 32) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
