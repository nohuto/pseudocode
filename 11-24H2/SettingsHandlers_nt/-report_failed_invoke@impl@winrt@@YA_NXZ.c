/*
 * XREFs of ?report_failed_invoke@impl@winrt@@YA_NXZ @ 0x18012D270
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x1802BCF86 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_boo_ea_1802BCF86.c)
 *     _winrt::impl::invoke_winrt::delegate_bool__bool__::_1_::catch$0 @ 0x1802BFB96 (_winrt--impl--invoke_winrt--delegate_bool__bool__--_1_--catch$0.c)
 * Callees:
 *     WINRT_IMPL_RoTransformError @ 0x18005EF19 (WINRT_IMPL_RoTransformError.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18012D538 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

bool __fastcall winrt::impl::report_failed_invoke(winrt::impl *this)
{
  unsigned int v1; // ebx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)winrt::to_hresult(&v3);
  WINRT_IMPL_RoTransformError(v1, 0LL, 0LL);
  return v1 != -2147417848 && v1 != -2147023174 && v1 != -1996357631;
}
