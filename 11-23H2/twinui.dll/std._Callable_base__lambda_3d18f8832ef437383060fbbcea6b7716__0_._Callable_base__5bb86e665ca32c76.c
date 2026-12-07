/*
 * XREFs of std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_
 *     std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r10
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx

  *a1 = *a2;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    a1 + 1,
    a2 + 1);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    (__int64 *)(v3 + 24),
    (__int64 *)(v2 + 24));
  v6 = (_QWORD *)(v5 + 56);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(v5 + 40);
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v4 + 56 != v5 + 56 )
  {
    *(_QWORD *)(v4 + 56) = *v6;
    *v6 = 0LL;
  }
  v7 = (_QWORD *)(v5 + 64);
  *(_QWORD *)(v4 + 64) = 0LL;
  if ( v4 + 64 != v5 + 64 )
  {
    *(_QWORD *)(v4 + 64) = *v7;
    *v7 = 0LL;
  }
  return v4;
}
