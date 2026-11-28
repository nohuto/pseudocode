/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD820
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A745C (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x30uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180452D40;
  lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(
    (Microsoft::WRL::WeakRef *)(v2 + 1),
    (const struct Microsoft::WRL::WeakRef *)(a1 + 8));
  return v2;
}
