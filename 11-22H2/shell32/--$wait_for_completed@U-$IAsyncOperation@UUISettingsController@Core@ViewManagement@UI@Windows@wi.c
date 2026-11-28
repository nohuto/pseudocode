/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1802F05B0
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x1802F06EC (--$wait_get@U-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foun.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x1800F0569 (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x1800F0717 (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x1800F09D2 (WINRT_IMPL_CreateEventW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277380 (-throw_last_error@winrt@@YAXXZ.c)
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>>(
        _QWORD *a1)
{
  winrt *v2; // rcx
  HANDLE EventW; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  signed int v7; // eax
  unsigned int v8; // edi
  __int64 v10[2]; // [rsp+30h] [rbp-28h] BYREF

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
    winrt::throw_last_error(v2);
  v4 = operator new(0x20uLL);
  v5 = (__int64)v4;
  v10[0] = (__int64)v4;
  if ( v4 )
  {
    v4[1] = EventW;
    *((_DWORD *)v4 + 4) = 0;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v4 + 6) = 1;
    *v4 = ___7__delegate_U__AsyncOperationCompletedHandler_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UUISettingsController_Core_ViewManagement_UI_Windows_winrt___234_I_Z__impl_winrt__6B_;
    EventW = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v10[0] = v5;
  if ( v5 )
    v6 = v5 + 8;
  else
    v6 = 0LL;
  v10[1] = v6;
  if ( EventW )
    WINRT_IMPL_CloseHandle(EventW);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 48LL))(*a1, v5);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  WaitForSingleObject_0(*(HANDLE *)v6, 0xFFFFFFFF);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v5 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v10);
  return v8;
}
