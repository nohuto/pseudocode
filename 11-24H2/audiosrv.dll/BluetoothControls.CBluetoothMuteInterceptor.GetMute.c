/*
 * XREFs of ?GetMute@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?HandleGetMute@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetOwner@CBluetoothMuteInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 */

__int64 __fastcall BluetoothControls::CBluetoothMuteInterceptor::GetMute(
        BluetoothControls::CBluetoothMuteInterceptor *this,
        int *a2)
{
  int Owner; // eax
  unsigned int Mute; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BluetoothControls::BluetoothVolumeAndMute *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  Owner = BluetoothControls::CBluetoothMuteInterceptor::TryGetOwner((__int64)this, (volatile signed __int32 **)&v7);
  Mute = Owner;
  if ( Owner >= 0 )
  {
    Mute = BluetoothControls::BluetoothVolumeAndMute::HandleGetMute((RTL_SRWLOCK *)v7, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1226LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)Owner);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>((volatile signed __int32 **)&v7);
  return Mute;
}
