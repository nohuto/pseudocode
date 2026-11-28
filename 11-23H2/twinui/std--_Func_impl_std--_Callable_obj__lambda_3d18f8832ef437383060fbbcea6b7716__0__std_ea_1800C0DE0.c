/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800C0DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___ @ 0x1800BF5B8 (std--_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_--_Callable_base__lambda_3d18f88.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r11
  __int64 v5; // r11

  v3 = a2;
  if ( !a2 )
  {
    v3 = operator new(0x58uLL);
    if ( !v3 )
      std::_Xbad_alloc();
  }
  *v3 = off_180452CB0;
  std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___(
    v3 + 1,
    (_QWORD *)(a1 + 8),
    a3);
  return v5;
}
