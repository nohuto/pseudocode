/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180165ACC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        _QWORD *a1,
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
  *v2 = off_180452DB0;
  v2[1] = a1[1];
  Microsoft::WRL::WeakRef::WeakRef(
    (Microsoft::WRL::WeakRef *)(v2 + 2),
    (const struct Microsoft::WRL::WeakRef *)(a1 + 2));
  v2[3] = a1[3];
  return v2;
}
