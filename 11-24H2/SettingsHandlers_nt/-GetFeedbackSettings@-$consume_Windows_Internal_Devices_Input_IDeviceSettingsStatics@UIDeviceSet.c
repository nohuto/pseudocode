/*
 * XREFs of ?GetFeedbackSettings@?$consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180052070
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180007510 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180120A6C (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::GetFeedbackSettings(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v7);
  result = a2;
  *a2 = v6;
  return result;
}
