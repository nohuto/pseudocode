/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x1802606A0
 * Callers:
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__0_ @ 0x18025FA40 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_ec7e85951dd62f120c039209.c)
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x180266C30 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy.c)
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__0__::_1_::dtor$2 @ 0x1803629D8 (_std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_ec7e85951d_ea_1803629D8.c)
 *     _std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy_::_1_::dtor$0 @ 0x1803630EE (_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
