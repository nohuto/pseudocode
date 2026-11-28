/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type @ 0x180106790
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___ @ 0x180103F08 (std--_Global_new_std--_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambd.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___ @ 0x180103F60 (std--_Global_new_std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambd.c)
 *     std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Copy @ 0x180114120 (std--_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Copy @ 0x180114220 (std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_--_Copy.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
