/*
 * XREFs of ?GetChannelCount@BluetoothVolume@BluetoothControls@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetTargetedControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BluetoothControls::BluetoothVolume::GetChannelCount(
        BluetoothControls::BluetoothVolume *this,
        unsigned int *a2)
{
  _QWORD *TargetedControl; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  TargetedControl = BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetTargetedControl(
                      (__int64)this,
                      &v5);
  LODWORD(a2) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*TargetedControl + 88LL))(
                  *TargetedControl,
                  a2);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v5);
  return (unsigned int)a2;
}
