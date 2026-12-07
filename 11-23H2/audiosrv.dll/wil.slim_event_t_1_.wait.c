/*
 * XREFs of ?wait@?$slim_event_t@$00@wil@@QEAA_NXZ
 * Callers:
 *     ??1operation_guard@wil@@QEAA@XZ
 *     ?ProviderFinalRelease@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@UEAAXXZ
 *     ?ProviderFinalRelease@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@UEAAXXZ
 * Callees:
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

char __fastcall wil::slim_event_t<1>::wait(_DWORD *Address)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    if ( *Address )
    {
      return 1;
    }
    CompareAddress = 0;
  }
  while ( WaitOnAddress(Address, &CompareAddress, 4uLL, 0xFFFFFFFF) );
  if ( GetLastError() != 1460 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, 2865LL, v2, v3);
  }
  return 0;
}
