/*
 * XREFs of ?ExpiresOnReboot@?$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBAX_N@Z @ 0x180531DF0
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805329D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Notifications_IToastNotification6<winrt::Windows::UI::Notifications::ToastNotification>::ExpiresOnReboot(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  signed int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v6 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v2)(
      v2,
      &winrt::impl::guid_v<winrt::Windows::UI::Notifications::IToastNotification6>,
      &v6);
    v2 = v6;
  }
  v5 = v2;
  LOBYTE(a2) = 1;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 56LL))(v2, a2);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v5);
}
