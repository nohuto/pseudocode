/*
 * XREFs of ?RegisterForNotifications@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?RegisterForNotifications@BluetoothVolumeAndMute@BluetoothControls@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 */

__int64 __fastcall BluetoothControls::CBluetoothVolumeInterceptor::RegisterForNotifications(
        BluetoothControls::CBluetoothVolumeInterceptor *this)
{
  int Owner; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BluetoothControls::BluetoothVolumeAndMute *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  Owner = BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner((__int64)this, (volatile signed __int32 **)&v5);
  v2 = Owner;
  if ( Owner >= 0 )
  {
    v2 = BluetoothControls::BluetoothVolumeAndMute::RegisterForNotifications(v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      891LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)Owner);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>((volatile signed __int32 **)&v5);
  return v2;
}
