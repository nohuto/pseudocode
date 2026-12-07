/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b4b97c4a9a2f7bde5cf75455e97a72d5__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b4b97c4a9a2f7bde5cf75455e97a72d5_::operator()
 */

void __fastcall std::_Func_impl_no_alloc__lambda_b4b97c4a9a2f7bde5cf75455e97a72d5__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call(
        __int64 a1,
        IUnknown **a2)
{
  IUnknown *v2; // rax
  IUnknown *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v3 = v2;
  lambda_b4b97c4a9a2f7bde5cf75455e97a72d5_::operator()(
    (winrt::Windows::Internal::Shell::implementation::DashboardManager **)(a1 + 8),
    &v3);
}
