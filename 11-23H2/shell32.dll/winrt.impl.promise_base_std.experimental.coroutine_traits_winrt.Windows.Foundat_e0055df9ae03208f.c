/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel
 * Callers:
 *     winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_::Cancel
 * Callees:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??R?$delegate_base@X$$V@impl@winrt@@QEBA@XZ
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

__int64 __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel(
        __int64 a1)
{
  OLECHAR **v2; // rax
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 88) )
  {
    *(_DWORD *)(a1 + 88) = 2;
    v2 = (OLECHAR **)winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v6);
    v3 = std::make_exception_ptr<winrt::hresult_canceled>((__int64)v5, v2);
    __ExceptionPtrAssign(a1 + 32, v3);
    __ExceptionPtrDestroy((__int64)v5);
    winrt::Windows::Foundation::IUnknown::operator=(&v7, (__int64 *)(a1 + 64));
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 48));
  if ( v7 )
  {
    winrt::impl::delegate_base<void,>::operator()(&v7);
  }
  winrt::cancellable_promise::cancel((winrt::cancellable_promise *)(a1 + 72));
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v7);
}
