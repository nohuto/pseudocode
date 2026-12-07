/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Copy
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
