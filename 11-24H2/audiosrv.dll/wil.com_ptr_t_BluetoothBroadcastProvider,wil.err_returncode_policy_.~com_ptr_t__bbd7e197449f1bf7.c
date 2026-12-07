/*
 * XREFs of ??1?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 *     ?OnEndpointStateChanged@BluetoothBroadcastProvider@@UEAAXPEBG_N@Z
 *     _BluetoothBroadcastProvider::OnEndpointPropertyChanged_::_1_::dtor$1
 *     _BluetoothBroadcastProvider::OnEndpointStateChanged_::_1_::dtor$1
 *     _lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_
 *     _lambda_ecb2cf2548e45f89af5003e6e524462a_::__lambda_ecb2cf2548e45f89af5003e6e524462a_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMulticastProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMulticastProvider>::Release(
             v2,
             a2);
  }
  return result;
}
