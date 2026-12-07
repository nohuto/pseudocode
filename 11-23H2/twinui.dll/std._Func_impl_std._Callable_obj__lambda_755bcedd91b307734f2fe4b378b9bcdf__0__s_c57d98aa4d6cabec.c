/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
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
    {
      std::_Xbad_alloc();
    }
  }
  *v2 = off_180451D78;
  v2[1] = a1[1];
  Microsoft::WRL::WeakRef::WeakRef(
    (Microsoft::WRL::WeakRef *)(v2 + 2),
    (const struct Microsoft::WRL::WeakRef *)(a1 + 2));
  v2[3] = a1[3];
  return v2;
}
