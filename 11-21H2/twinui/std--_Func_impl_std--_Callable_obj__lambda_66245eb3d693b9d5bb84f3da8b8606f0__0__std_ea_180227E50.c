/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180227E50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  if ( !a2 )
  {
    a2 = operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = off_18044EE88;
  v3 = (_QWORD *)(a1 + 16);
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = 0LL;
  if ( a2 + 2 != (_QWORD *)(a1 + 16) )
  {
    a2[2] = *v3;
    *v3 = 0LL;
  }
  return a2;
}
