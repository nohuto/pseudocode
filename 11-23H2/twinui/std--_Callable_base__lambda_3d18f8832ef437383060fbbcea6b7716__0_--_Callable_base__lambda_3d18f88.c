/*
 * XREFs of std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___ @ 0x1800BF5B8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800BFD80 (std--_Func_impl_std--_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std--allocator_s.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800C0DE0 (std--_Func_impl_std--_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std_ea_1800C0DE0.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18017B8C8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 */

__int64 __fastcall std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx

  *a1 = *a2;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    a1 + 1,
    a2 + 1,
    a3,
    a1);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    v4 + 24,
    v3 + 24,
    v5,
    v4);
  v8 = (_QWORD *)(v7 + 56);
  *(_OWORD *)(v6 + 40) = *(_OWORD *)(v7 + 40);
  *(_QWORD *)(v6 + 56) = 0LL;
  if ( v6 + 56 != v7 + 56 )
  {
    *(_QWORD *)(v6 + 56) = *v8;
    *v8 = 0LL;
  }
  v9 = (_QWORD *)(v7 + 64);
  *(_QWORD *)(v6 + 64) = 0LL;
  if ( v6 + 64 != v7 + 64 )
  {
    *(_QWORD *)(v6 + 64) = *v9;
    *v9 = 0LL;
  }
  return v6;
}
