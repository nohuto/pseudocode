/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_b98e1c328c0419a010be3ac3c606d103_::operator()_::_1_::dtor$7
 *     _winrt::impl::factory_cache_entry_winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingParameters_winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingParametersStatics_::call_winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingParameters_(__cdecl_)(winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingParametersStatics_const_&)__::_1_::dtor$3
 *     _winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingController::CreateDefault_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
