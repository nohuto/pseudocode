/*
 * XREFs of ?OnBidirectionalModeChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAXXZ
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_84fc7f0dba947c243894f895d421e13d_@@X$$V@std@@EEAAXXZ
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

void __fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::OnBidirectionalModeChanged(
        __int64 a1)
{
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  __int64 v3; // r8
  int v4; // eax
  __int128 v5; // [rsp+28h] [rbp-58h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v7; // [rsp+48h] [rbp-38h]
  __int64 *v8; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  SerialWorkQueue = GetSerialWorkQueue();
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v5, (_QWORD *)(a1 + 152), SerialWorkQueue);
  v6[0] = (__int64)&std::_Func_impl_no_alloc<_lambda_08257e6fe336adb008b42e0410932ee4_,void,>::`vftable';
  v6[1] = a1;
  v7 = v5;
  v5 = 0LL;
  v8 = v6;
  v4 = CSerialWorkQueue::QueueWorkItem(v3, v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      348LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v4);
  }
}
