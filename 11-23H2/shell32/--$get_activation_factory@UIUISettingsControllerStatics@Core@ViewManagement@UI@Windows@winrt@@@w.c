/*
 * XREFs of ??$get_activation_factory@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@winrt@@@winrt@@YA?AUIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x1802EFD54
 * Callers:
 *     ??$call@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@Z@?$factory_cache_entry@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@UIUISettingsControllerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@2@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@52@@Z@Z @ 0x1802EFB68 (--$call@P6A-AU-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Fou.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  signed int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  result = a1;
  *a1 = v5;
  return result;
}
