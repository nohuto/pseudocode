/*
 * XREFs of ??1BluetoothAudioSharingParameters@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_b98e1c328c0419a010be3ac3c606d103_::operator()_::_1_::dtor$1
 *     __lambda_b98e1c328c0419a010be3ac3c606d103_::operator()_::_1_::dtor$2
 * Callees:
 *     ??1?$IVectorView@Uguid@winrt@@@Collections@Foundation@Windows@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingParameters::~BluetoothAudioSharingParameters(
        __int64 *this)
{
  winrt::Windows::Foundation::Collections::IVectorView<winrt::guid>::~IVectorView<winrt::guid>(this);
}
