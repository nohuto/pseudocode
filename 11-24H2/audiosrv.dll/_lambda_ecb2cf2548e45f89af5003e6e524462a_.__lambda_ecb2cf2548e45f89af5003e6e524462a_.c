/*
 * XREFs of _lambda_ecb2cf2548e45f89af5003e6e524462a_::__lambda_ecb2cf2548e45f89af5003e6e524462a_
 * Callers:
 *     ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 *     _BluetoothBroadcastProvider::OnEndpointPropertyChanged_::_1_::dtor$2
 *     std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Delete_this
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall lambda_ecb2cf2548e45f89af5003e6e524462a_::__lambda_ecb2cf2548e45f89af5003e6e524462a_(
        __int64 *a1,
        volatile int *a2)
{
  std::_Ref_count_base *v3; // rcx

  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
           a1,
           a2);
}
