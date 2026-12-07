/*
 * XREFs of winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::get_Completed
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::get_Completed(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a1 + 32;
  if ( !a1 )
  {
    v4 = 48LL;
  }
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)v4);
  v5 = a1 + 40;
  if ( !a1 )
  {
    v5 = 56LL;
  }
  v8 = *(_QWORD *)v5;
  v6 = v8;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  ReleaseSRWLockExclusive_0((PSRWLOCK)v4);
  v8 = 0LL;
  *a2 = v6;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v8);
  return 0LL;
}
