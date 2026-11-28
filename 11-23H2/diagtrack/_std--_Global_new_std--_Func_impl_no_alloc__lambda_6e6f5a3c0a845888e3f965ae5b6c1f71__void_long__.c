/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71____::_2_::_Guard_type::__Guard_type @ 0x1801F526C
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71___ @ 0x1801F3958 (std--_Global_new_std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___.c)
 *     std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_::_Copy @ 0x180208340 (std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_--_Copy.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71____::_1_::dtor$0 @ 0x18035B2EF (_std--_Global_new_std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71_ea_18035B2EF.c)
 *     _std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_::_Copy_::_1_::dtor$0 @ 0x18035C6B9 (_std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long_--_Copy_--_1_--dto.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
