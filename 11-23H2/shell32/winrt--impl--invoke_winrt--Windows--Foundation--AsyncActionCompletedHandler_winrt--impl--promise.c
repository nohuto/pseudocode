/*
 * XREFs of winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus_ @ 0x18013C25C
 * Callers:
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed @ 0x180144154 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180144154.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::set_completed @ 0x180146C38 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180146C38.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??RAsyncActionCompletedHandler@Foundation@Windows@winrt@@QEBA@AEBUIAsyncAction@123@AEBW4AsyncStatus@123@@Z @ 0x18012F46C (--RAsyncActionCompletedHandler@Foundation@Windows@winrt@@QEBA@AEBUIAsyncAction@123@AEBW4AsyncSta.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus_(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2 + 16;
  try
  {
    winrt::Windows::Foundation::AsyncActionCompletedHandler::operator()(a1, &v7, a3);
    v7 = 0LL;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v7);
  }
  catch ( ... )
  {
    v4 = *(_DWORD *)winrt::to_hresult(&v7);
    ___load_runtime_function_P6AHHHPEAX__EP6AHHH0__E_impl_winrt__YAXPEBGPEBDAEAP6AHHHPEAX__EP6AHHH2__E_Z(
      v6,
      v5,
      (FARPROC *)&qword_180829420);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_180829420)(v4, 0LL, 0LL);
    return v4 != -2147417848 && v4 != -2147023174 && v4 != -1996357631;
  }
  return 1;
}
