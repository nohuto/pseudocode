/*
 * XREFs of ?ExpiresOnReboot@?$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Notifications_IToastNotification6<winrt::Windows::UI::Notifications::ToastNotification>::ExpiresOnReboot(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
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
    v3 = v6;
  }
  else
  {
    v3 = 0LL;
  }
  v5 = v2;
  LOBYTE(a2) = 1;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 56LL))(v2, a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  if ( v3 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v5);
  }
  return result;
}
