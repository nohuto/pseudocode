/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_b26fad071e47dc7e872fe4c9451bcc83__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     std::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0_::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0___lambda_b26fad071e47dc7e872fe4c9451bcc83___
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_b26fad071e47dc7e872fe4c9451bcc83__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x48uLL);
    if ( !v2 )
    {
      std::_Xbad_alloc();
    }
  }
  *v2 = off_180452CE8;
  std::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0_::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0___lambda_b26fad071e47dc7e872fe4c9451bcc83___(
    v2 + 1,
    (_QWORD *)(a1 + 8));
  return v2;
}
