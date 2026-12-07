/*
 * XREFs of std::_Func_impl_no_alloc__lambda_634ef5bcbc861a4dce38fda21ab07393__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?DecideVssEffectUsage@EffectPack@@AEAAJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_634ef5bcbc861a4dce38fda21ab07393__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call(
        __int64 a1,
        struct SystemEffectDescriptor **a2,
        struct SystemEffectChainDescriptor **a3)
{
  return EffectPack::DecideVssEffectUsage(*(struct IPropertyStore ****)(a1 + 8), *a2, *a3, eHostProcessConnector);
}
