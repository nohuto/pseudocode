/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     std::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0___lambda_74153244f6920d498b1de81408969a46___
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r11
  __int64 v4; // r11

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x40uLL);
    if ( !v2 )
    {
      std::_Xbad_alloc();
    }
  }
  *v2 = off_180452C78;
  std::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0___lambda_74153244f6920d498b1de81408969a46___(
    v2 + 1,
    (_QWORD *)(a1 + 8));
  return v4;
}
