/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_c6dad8cbaabb620888ba084775f9367f_@@XAEAVJsonBuilder@@@std@@EEBAPEAV?$_Func_base@XAEAVJsonBuilder@@@2@PEAX@Z @ 0x1801AB720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_c6dad8cbaabb620888ba084775f9367f_,void,JsonBuilder &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_c6dad8cbaabb620888ba084775f9367f_,void,JsonBuilder &>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
