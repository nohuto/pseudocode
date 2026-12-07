/*
 * XREFs of winrt::delegate__::delegate____lambda_639cdbf1b0b4bc5a158a88668f16cd2e___
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     winrt::impl::delegate_base_void_::delegate_base_void___lambda_639cdbf1b0b4bc5a158a88668f16cd2e___
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::delegate__::delegate____lambda_639cdbf1b0b4bc5a158a88668f16cd2e___(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  winrt::Windows::Foundation::IUnknown *v5; // rsi
  __int64 v6; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-28h] BYREF

  v8[2] = (__int64)a2;
  v4 = *a2;
  *a2 = 0LL;
  v8[0] = v4;
  v5 = (winrt::Windows::Foundation::IUnknown *)(a2 + 1);
  v6 = a2[1];
  a2[1] = 0LL;
  v8[1] = v6;
  winrt::impl::delegate_base_void_::delegate_base_void___lambda_639cdbf1b0b4bc5a158a88668f16cd2e___(a1, v8);
  if ( *(_QWORD *)v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v5);
  }
  if ( *a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a2);
  }
  return a1;
}
