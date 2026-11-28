/*
 * XREFs of std::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0_::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0___lambda_7dc78f87879bce6bd4b908cd7462abb2___ @ 0x1800B6470
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_7dc78f87879bce6bd4b908cd7462abb2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_7dc78f87879bce6bd4b908cd7462abb2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800B69E4 (std--_Func_impl_std--_Callable_obj__lambda_7dc78f87879bce6bd4b908cd7462abb2__0__std--allocator_s.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_7dc78f87879bce6bd4b908cd7462abb2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800B76F0 (std--_Func_impl_std--_Callable_obj__lambda_7dc78f87879bce6bd4b908cd7462abb2__0__std_ea_1800B76F0.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18014A158 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 */

__int64 __fastcall std::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0_::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0___lambda_7dc78f87879bce6bd4b908cd7462abb2___(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // r9
  _QWORD *v8; // r9

  *a1 = *a2;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    a1 + 1,
    a2 + 1,
    a3,
    a2);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    v4 + 24,
    v3 + 24,
    v5,
    v3);
  v8 = (_QWORD *)(v7 + 40);
  *(_QWORD *)(v6 + 40) = 0LL;
  if ( (_QWORD *)(v6 + 40) != v8 )
  {
    *(_QWORD *)(v6 + 40) = *v8;
    *v8 = 0LL;
  }
  return v6;
}
