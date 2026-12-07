/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4a11743527b5a1924648115723e18845__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Move
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_4a11743527b5a1924648115723e18845__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180177888;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
