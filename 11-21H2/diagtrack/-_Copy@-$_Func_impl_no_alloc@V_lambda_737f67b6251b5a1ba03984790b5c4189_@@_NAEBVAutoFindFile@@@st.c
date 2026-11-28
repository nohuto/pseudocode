/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_737f67b6251b5a1ba03984790b5c4189_@@_NAEBVAutoFindFile@@@std@@EEBAPEAV?$_Func_base@_NAEBVAutoFindFile@@@2@PEAX@Z @ 0x180259580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_737f67b6251b5a1ba03984790b5c4189_,bool,AutoFindFile const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_737f67b6251b5a1ba03984790b5c4189_,bool,AutoFindFile const &>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
