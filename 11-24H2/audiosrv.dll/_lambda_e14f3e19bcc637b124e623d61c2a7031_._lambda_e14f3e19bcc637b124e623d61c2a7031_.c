/*
 * XREFs of _lambda_e14f3e19bcc637b124e623d61c2a7031_::_lambda_e14f3e19bcc637b124e623d61c2a7031_
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e14f3e19bcc637b124e623d61c2a7031_::_lambda_e14f3e19bcc637b124e623d61c2a7031_(
        __int64 a1,
        struct _GUID *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 v4; // xmm0
  __int64 result; // rax

  v4 = *a3;
  *(_DWORD *)a1 = a2->Data1;
  result = a1;
  *(_OWORD *)(a1 + 4) = v4;
  *(_QWORD *)(a1 + 24) = a4;
  return result;
}
