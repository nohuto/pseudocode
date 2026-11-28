/*
 * XREFs of _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_ @ 0x180105220
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_ @ 0x180102850 (std--function_void___cdecl(void)_--operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___ @ 0x180103F08 (std--_Global_new_std--_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = (_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 + 16 )
  {
    *(_QWORD *)(a1 + 16) = *v2;
    *v2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  result = a1;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  return result;
}
