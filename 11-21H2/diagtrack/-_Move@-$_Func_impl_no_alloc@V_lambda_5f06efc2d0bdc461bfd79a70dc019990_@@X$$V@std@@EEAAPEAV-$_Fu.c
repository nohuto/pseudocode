/*
 * XREFs of ?_Move@?$_Func_impl_no_alloc@V_lambda_5f06efc2d0bdc461bfd79a70dc019990_@@X$$V@std@@EEAAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x180199AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
