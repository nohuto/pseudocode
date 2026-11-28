/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08____::_2_::_Guard_type::__Guard_type @ 0x1801E93C0
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08__const_&_ @ 0x1801E7D5C (std--_Global_new_std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__G.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08___ @ 0x1801E7DF4 (std--_Global_new_std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__ea_1801E7DF4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08____::_2_::_Guard_type::__Guard_type(
        char **a1)
{
  char *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x68uLL);
}
