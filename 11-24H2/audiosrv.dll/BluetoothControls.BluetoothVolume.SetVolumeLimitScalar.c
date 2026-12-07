/*
 * XREFs of ?SetVolumeLimitScalar@BluetoothVolume@BluetoothControls@@UEAAJM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetTargetedControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BluetoothControls::BluetoothVolume::SetVolumeLimitScalar(
        BluetoothControls::BluetoothVolume *this,
        float a2)
{
  __int64 *TargetedControl; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  TargetedControl = BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetTargetedControl(
                      (__int64)this,
                      &v5);
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*TargetedControl + 224LL))(*TargetedControl);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v5);
  return v3;
}
