/*
 * XREFs of ?RequestDefaultAsync@?$consume_Windows_UI_ViewManagement_Core_IUISettingsControllerStatics@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802F131C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@CA@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@winrt@@@Z @ 0x1802F02B0 (-_lambda_invoker_cdecl_@_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@CA@AEBUIUISettingsControllerS.c)
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@ZUUISettingsController@67834@U567834@V_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@Z @ 0x1802F04C0 (--$call_factory_cast@P6A-AU-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Window.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsControllerStatics<winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>::RequestDefaultAsync(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  result = a2;
  *a2 = v6;
  return result;
}
