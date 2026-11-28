/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type @ 0x1801E93E4
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0___ @ 0x1801E7F00 (std--_Global_new_std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___.c)
 *     std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Copy @ 0x1801FF120 (std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_--_Copy.c)
 *     _std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Copy_::_1_::dtor$0 @ 0x180320280 (_std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_--_Copy_--_1_--dto.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type(
        char **a1)
{
  char *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x80uLL);
}
