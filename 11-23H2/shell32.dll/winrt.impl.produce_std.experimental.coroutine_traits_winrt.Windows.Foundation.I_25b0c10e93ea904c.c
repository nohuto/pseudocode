/*
 * XREFs of winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ
 *     _CxxThrowException_0
 *     ReleaseSRWLockExclusive_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  __int64 v4; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 48));
  v2 = *(_DWORD *)(v1 + 88);
  if ( v2 != 1 )
  {
    try
    {
      winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed(
        v1,
        v2);
      winrt::hresult_illegal_method_call::hresult_illegal_method_call((winrt::hresult_illegal_method_call *)pExceptionObject);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 80) = *winrt::to_hresult(&v7);
      return v7;
    }
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 48));
  return 0LL;
}
