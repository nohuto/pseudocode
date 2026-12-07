/*
 * XREFs of ?ReloadVolumeState@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?TryGetTargetedVolumeControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BluetoothControls::CBluetoothVolumeInterceptor::ReloadVolumeState(
        BluetoothControls::CBluetoothVolumeInterceptor *this)
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( (int)BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner((__int64)this, &v2) >= 0 )
  {
    v1 = 0LL;
    if ( (int)BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl((__int64)v2, &v1) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v1);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>(&v2);
}
