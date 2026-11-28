/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800C0F80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0___lambda_74153244f6920d498b1de81408969a46___ @ 0x1800BF7E4 (std--_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_--_Callable_base__lambda_7415324.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r11
  __int64 v5; // r11

  v3 = a2;
  if ( !a2 )
  {
    v3 = operator new(0x40uLL);
    if ( !v3 )
      std::_Xbad_alloc();
  }
  *v3 = off_180453CE8;
  std::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0___lambda_74153244f6920d498b1de81408969a46___(
    v3 + 1,
    (_QWORD *)(a1 + 8),
    a3);
  return v5;
}
