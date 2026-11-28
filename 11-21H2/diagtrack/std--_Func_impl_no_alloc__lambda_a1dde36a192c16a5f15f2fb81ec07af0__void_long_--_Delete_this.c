/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Delete_this @ 0x1801FF290
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     _lambda_a1dde36a192c16a5f15f2fb81ec07af0_::__lambda_a1dde36a192c16a5f15f2fb81ec07af0_ @ 0x1801E8BD8 (_lambda_a1dde36a192c16a5f15f2fb81ec07af0_--__lambda_a1dde36a192c16a5f15f2fb81ec07af0_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  lambda_a1dde36a192c16a5f15f2fb81ec07af0_::__lambda_a1dde36a192c16a5f15f2fb81ec07af0_(a1 + 1);
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x80uLL);
}
