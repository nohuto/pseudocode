/*
 * XREFs of ?callback@?$cancellation_token@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@impl@winrt@@QEBAX$$QEAU?$delegate@$$V@3@@Z
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_xfg_dispatch_icall_nop
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::cancellation_token<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>::callback(
        RTL_SRWLOCK **a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rbx

  v3 = *a1;
  v4 = *a1 + 6;
  _Platform_AcquireSRWLockExclusive(v4);
  if ( LODWORD(v3[11].Ptr) == 2 )
  {
    ReleaseSRWLockExclusive_0(v4);
    if ( *(_QWORD *)a2 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 24LL))(*(_QWORD *)a2);
    }
  }
  else
  {
    winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)&v3[8], a2);
    ReleaseSRWLockExclusive_0(v4);
  }
}
