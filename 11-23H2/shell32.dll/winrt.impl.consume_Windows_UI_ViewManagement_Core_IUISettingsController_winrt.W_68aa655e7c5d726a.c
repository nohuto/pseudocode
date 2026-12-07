/*
 * XREFs of ?SetAnimationsEnabled@?$consume_Windows_UI_ViewManagement_Core_IUISettingsController@UIUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsController<winrt::Windows::UI::ViewManagement::Core::IUISettingsController>::SetAnimationsEnabled(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, 0LL);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
