/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180225CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_ @ 0x180219FFC (_lambda_66245eb3d693b9d5bb84f3da8b8606f0_--_lambda_66245eb3d693b9d5bb84f3da8b8606f0_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x20uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18044EE88;
  lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
