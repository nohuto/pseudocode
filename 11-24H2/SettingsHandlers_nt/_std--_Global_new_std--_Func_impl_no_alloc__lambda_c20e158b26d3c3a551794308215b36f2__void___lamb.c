/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type @ 0x18015DA78
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_ @ 0x180159894 (std--function_void___cdecl(void)_--operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2___ @ 0x18015B1EC (std--_Global_new_std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambd.c)
 *     std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Copy @ 0x18016AD10 (std--_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Copy @ 0x18016ADE0 (std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_--_Copy.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
