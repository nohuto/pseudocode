/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x180143458
 * Callers:
 *     winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_::Cancel @ 0x180143400 (winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActio.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800F07CC (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x1800F07E4 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x18012D840 (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     ??R?$delegate_base@X$$V@impl@winrt@@QEBA@XZ @ 0x18012E648 (--R-$delegate_base@X$$V@impl@winrt@@QEBA@XZ.c)
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ @ 0x18013260C (-cancel@cancellable_promise@winrt@@QEAAXXZ.c)
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x180271CE4 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel(
        __int64 a1)
{
  void *v2; // rax
  void *v3; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 88) )
  {
    *(_DWORD *)(a1 + 88) = 2;
    v2 = (void *)winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v6);
    v3 = std::make_exception_ptr<winrt::hresult_canceled>(v5, v2);
    __ExceptionPtrAssign((void *)(a1 + 32), v3);
    __ExceptionPtrDestroy(v5);
    winrt::Windows::Foundation::IUnknown::operator=(&v7, (__int64 *)(a1 + 64));
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 48));
  if ( v7 )
    winrt::impl::delegate_base<void,>::operator()(&v7);
  winrt::cancellable_promise::cancel((winrt::cancellable_promise *)(a1 + 72));
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v7);
}
