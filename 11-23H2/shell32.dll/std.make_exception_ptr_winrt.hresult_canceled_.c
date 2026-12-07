/*
 * XREFs of ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel
 * Callees:
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall std::make_exception_ptr<winrt::hresult_canceled>(__int64 a1, OLECHAR **a2)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF

  __ExceptionPtrCreate(v5);
  __ExceptionPtrCopyException((__int64)v5, (__int64)a2, (__int64)&TI2_AUhresult_canceled_winrt__);
  __ExceptionPtrCopy(a1, (__int64)v5);
  __ExceptionPtrDestroy((__int64)v5);
  winrt::hresult_out_of_bounds::~hresult_out_of_bounds(a2);
  return a1;
}
