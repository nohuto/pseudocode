/*
 * XREFs of ??1_lambda_84fc7f0dba947c243894f895d421e13d_@@QEAA@XZ
 * Callers:
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::OnBidirectionalModeChanged_::_1_::dtor$0
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::dtor$2
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _lambda_84fc7f0dba947c243894f895d421e13d_::~_lambda_84fc7f0dba947c243894f895d421e13d_(
        _lambda_84fc7f0dba947c243894f895d421e13d_ *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
