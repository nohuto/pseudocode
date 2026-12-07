/*
 * XREFs of ??$get_activation_factory@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@winrt@@YA?AUIDeviceSettingsStatics@Input@Devices@Internal@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  _QWORD *result; // rax
  signed int v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v5,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>,
    (__int64)&v6);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v7, v3);
  }
  result = a1;
  *a1 = v6;
  return result;
}
