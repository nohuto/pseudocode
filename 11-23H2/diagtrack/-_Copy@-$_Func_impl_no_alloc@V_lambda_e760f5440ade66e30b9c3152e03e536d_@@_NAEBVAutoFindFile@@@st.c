/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_e760f5440ade66e30b9c3152e03e536d_@@_NAEBVAutoFindFile@@@std@@EEBAPEAV?$_Func_base@_NAEBVAutoFindFile@@@2@PEAX@Z @ 0x18026D050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_e760f5440ade66e30b9c3152e03e536d_,bool,AutoFindFile const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_e760f5440ade66e30b9c3152e03e536d_,bool,AutoFindFile const &>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
