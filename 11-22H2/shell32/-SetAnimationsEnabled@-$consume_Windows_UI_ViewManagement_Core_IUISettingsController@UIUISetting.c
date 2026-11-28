/*
 * XREFs of ?SetAnimationsEnabled@?$consume_Windows_UI_ViewManagement_Core_IUISettingsController@UIUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x1802F2298
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x1802F30AC (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsController<winrt::Windows::UI::ViewManagement::Core::IUISettingsController>::SetAnimationsEnabled(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, 0LL);
  if ( (int)result < 0 )
    winrt::throw_hresult(result);
  return result;
}
