/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180225D00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18021A02C (_lambda_c6a7bd911fd69d4a446a52b36a580423_--_lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x28uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18044EE50;
  lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
