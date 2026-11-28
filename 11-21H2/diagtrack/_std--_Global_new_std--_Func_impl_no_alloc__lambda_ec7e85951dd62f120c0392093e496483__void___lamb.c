/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x18024C230
 * Callers:
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__0_ @ 0x18024B5F0 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_ec7e85951dd62f120c039209.c)
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x180251410 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy.c)
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__0__::_1_::dtor$2 @ 0x1803251B3 (_std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_ec7e85951d_ea_1803251B3.c)
 *     _std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy_::_1_::dtor$0 @ 0x180325713 (_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(
        char **a1)
{
  char *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x38uLL);
}
