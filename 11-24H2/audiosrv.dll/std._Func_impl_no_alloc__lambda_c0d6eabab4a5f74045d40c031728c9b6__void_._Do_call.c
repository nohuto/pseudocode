/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c0d6eabab4a5f74045d40c031728c9b6__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnBluetoothBroadcastCapabilityChanged@BluetoothBroadcastProvider@@AEAAJAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c0d6eabab4a5f74045d40c031728c9b6__void_::_Do_call(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = BluetoothBroadcastProvider::OnBluetoothBroadcastCapabilityChanged(
         *(BluetoothBroadcastProvider **)(a1 + 8),
         (const enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState *)(a1 + 16));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      163LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      (const char *)(unsigned int)v1);
  }
}
